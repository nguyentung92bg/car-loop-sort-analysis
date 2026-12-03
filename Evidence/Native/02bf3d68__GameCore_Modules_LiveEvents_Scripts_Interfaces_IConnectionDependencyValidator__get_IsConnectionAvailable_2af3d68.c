/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.IConnectionDependencyValidator$$get_IsConnectionAvailable
bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_IConnectionDependencyValidator__get_IsConnectionAvailable (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IConnectionDependencyValidator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Interfaces.IConnectionDependencyValidator$$get_IsConnectionAvailable
   bool 
   _GameCore_Modules_LiveEvents_Scripts_Interfaces_IConnectionDependencyValidator__get_IsConnectionAvailable
   (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IConnectionDependencyValidator_o* __this, const
   MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_Scripts_Interfaces_IConnectionDependencyValidator__get_IsConnectionAvailable_2af3d68
                (void)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646e8dd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e8dd = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0606d950;
  if ((bRam000000000646f808 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d950);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f808 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Application__get_internetReachability_582fb30(0);
  puVar1 = PTR_DAT_060727c8;
  if ((int)uVar2 != 0) {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d987 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d987 = '\x01';
    }
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x10);
    if ((lVar3 == 0) ||
       (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06073320),
       lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar2 = (ulong)(*(char *)(lVar3 + 0x18) != '\0');
  }
  return uVar2;
}

