Package: openssl:x64-linux@3.5.10

**Host Environment**

- Host: x64-linux
- Compiler: GNU 14.4.1
- CMake Version: 4.4.5
-    vcpkg-tool version: 2026-11-30-43a535d19973ad34883828ded8ccac274e6905ed
    vcpkg-scripts version: ff570be7d7 2026-12-09 (28 minutes ago)

**To Reproduce**

`vcpkg install `

**Failure logs**

```
-- Using cached openssl-openssl-openssl-3.5.10.tar.gz
-- Cleaning sources at /home/megaman/dev/tools/vcpkg/buildtrees/openssl/src/ssl-3.5.10-fc605643be.clean. Use --editable to skip cleaning for the packages you specify.
-- Extracting source /home/megaman/dev/tools/vcpkg/downloads/openssl-openssl-openssl-3.5.10.tar.gz
-- Applying patch cmake-config.patch
-- Applying patch command-line-length.patch
-- Applying patch script-prefix.patch
-- Applying patch windows/install-layout.patch
-- Applying patch windows/install-pdbs.patch
-- Applying patch windows/install-programs.diff
-- Applying patch unix/android-cc.patch
-- Applying patch unix/move-openssldir.patch
-- Applying patch unix/no-empty-dirs.patch
-- Applying patch unix/no-static-libs-for-shared.patch
-- Using source at /home/megaman/dev/tools/vcpkg/buildtrees/openssl/src/ssl-3.5.10-fc605643be.clean
-- Getting CMake variables for x64-linux
-- Loading CMake variables from /home/megaman/dev/tools/vcpkg/buildtrees/openssl/cmake-get-vars_C_CXX-x64-linux.cmake.log
openssl requires Linux kernel headers from the system package manager.
   They can be installed on Alpine systems via `apk add linux-headers`.
   They can be installed on Ubuntu systems via `apt install linux-libc-dev`.

Can't locate IPC/Cmd.pm in @INC (you may need to install the IPC::Cmd module) (@INC entries checked: /usr/local/lib64/perl5/5.40 /usr/local/share/perl5/5.40 /usr/lib64/perl5/vendor_perl /usr/share/perl5/vendor_perl /usr/lib64/perl5 /usr/share/perl5) at -e line 1.
BEGIN failed--compilation aborted at -e line 1.
CMake Error at /home/megaman/.cache/vcpkg/registries/git-trees/baf50c875c8bbf5c1f5481e80d85f1b4eaa72f89/unix/portfile.cmake:27 (message):


  Perl cannot find IPC::Cmd.  Please install it through your system package
  manager.

Call Stack (most recent call first):
  /home/megaman/.cache/vcpkg/registries/git-trees/baf50c875c8bbf5c1f5481e80d85f1b4eaa72f89/portfile.cmake:80 (include)
  scripts/ports.cmake:210 (include)



```

**Additional context**

<details><summary>vcpkg.json</summary>

```
{
  "dependencies": [
    "pybind11",
    "vcpkg-cmake",
    "vcpkg-cmake-config"
  ]
}

```
</details>
