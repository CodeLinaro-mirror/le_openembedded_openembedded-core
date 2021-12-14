SRCBRANCH ?= "master"
PV = "2.35"
SRCREV_glibc ?= "f6ff87868a4256305464b312096f6bbeda501515"
SRCREV_localedef ?= "794da69788cbf9bf57b59a852f9f11307663fa87"

GLIBC_GIT_URI ?= "git://sourceware.org/git/glibc.git"

UPSTREAM_CHECK_GITTAGREGEX = "(?P<pver>\d+\.\d+(\.(?!90)\d+)*)"
