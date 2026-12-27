Name: colortool		
Version: 1.0	
Release: 1%{?dist}
Summary: Useful tool for web-designers/graphic artists

Group: Applications/Productivity
License: GPLv2
URL: http://code.google.com/p/colortool	
Source0: http://colortool.googlecode.com/files/colortool-0.99-current.tar.gz
BuildRoot:	%(mktemp -ud %{_tmppath}/%{name}-%{version}-%{release}-XXXXXX)

BuildRequires: qt-devel	>= 4.5.3-7
Requires: qt >= 4.5.3-7	

%description
colortool converts between color models, chooses web-safe colors and generates svg/pdf color-charts accordingly.

%prep
%setup -q

%build
export BINDIR=%{_bindir}
export DATADIR=%{_datadir}
lrelease-qt4 colortool.pro
qmake-qt4 -config release -norecursive
make %{?_smp_mflags}


%install
rm -rf $RPM_BUILD_ROOT
make install INSTALL_ROOT=$RPM_BUILD_ROOT
export BINDIR=%{_bindir}
export DATADIR=%{_datadir}
echo "[Desktop Entry]" >> %{buildroot}%{_datadir}/colortool/ColorTool.desktop
echo "Name=ColorTool" >> %{buildroot}%{_datadir}/colortool/ColorTool.desktop
echo "Comment=Colorspace converter and color chooser" >> %{buildroot}%{_datadir}/colortool/ColorTool.desktop
echo "Exec=$BINDIR/colortool" >> %{buildroot}%{_datadir}/colortool/ColorTool.desktop
echo "Icon=$DATADIR/pixmaps/colortool.png" >> %{buildroot}%{_datadir}/colortool/ColorTool.desktop
echo "Terminal=false" >> %{buildroot}%{_datadir}/colortool/ColorTool.desktop
echo "Type=Application" >> %{buildroot}%{_datadir}/colortool/ColorTool.desktop
echo "Categories=GNOME;GTK;Graphics;" >> %{buildroot}%{_datadir}/colortool/ColorTool.desktop
desktop-file-install \
--add-category="Graphics" \
--delete-original \
--dir=%{buildroot}%{_datadir}/applications \
%{buildroot}%{_datadir}/colortool/ColorTool.desktop


%clean
rm -rf $RPM_BUILD_ROOT


%files
%defattr(-,root,root,-)
%{_bindir}/colortool
%{_datadir}/pixmaps/colortool.xpm
%{_datadir}/pixmaps/colortool.png
%{_datadir}/applications/ColorTool.desktop
%{_datadir}/colortool/translations/colortool_de_DE.qm
%{_datadir}/colortool/translations/colortool_de_CH.qm
%{_datadir}/colortool/translations/colortool_de_AT.qm


%changelog
* Thu Jun 24 2010 Tobias Vogel <tobias.vogel at, linux.com> 1.0-1
- Update to stable version 1.0
* Tue Jun 22 2010 Tobias Vogel <tobias.vogel at, linux.com> 0-0.1.20102006svn0042
- Initial release of package from svn
