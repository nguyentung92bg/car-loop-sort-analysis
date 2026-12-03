/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$get_LastSyncedServerDate
System_DateTime_o _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__get_LastSyncedServerDate (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$get_LastSyncedServerDate
   System_DateTime_o _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__get_LastSyncedServerDate
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__get_LastSyncedServerDate_2ae55f0(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646e85a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060751e8);
                    /* try { // try from 02be5618 to 02ce5647 has its CatchHandler @ 02be5968 */
    FUN_028c25b8(PTR_DAT_06073ae0);
    FUN_028c25b8(PTR_DAT_060751f0);
    FUN_028c25b8(PTR_DAT_06072e88);
    bRam000000000646e85a = 1;
  }
  lVar2 = *(long *)(param_1 + 0x58);
  if (lVar2 != 0) {
    if (*(char *)(lVar2 + 0x10) == '\0') {
      if (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8) == 0) goto LAB_02be56b8;
                    /* try { // try from 02be5678 to 02ce56a7 has its CatchHandler @ 02be5964 */
      uVar1 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                        (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8),0);
      uStack_30 = 0;
      uStack_28 = 0;
      System_Nullable_DateTime____ctor_37d2ecc(&uStack_30,uVar1,*(undefined8 *)PTR_DAT_06073ae0);
      *(undefined8 *)(lVar2 + 0x18) = uStack_28;
      *(undefined8 *)(lVar2 + 0x10) = uStack_30;
    }
    else {
      uVar1 = *(undefined8 *)(lVar2 + 0x18);
    }
    return uVar1;
  }
LAB_02be56b8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

