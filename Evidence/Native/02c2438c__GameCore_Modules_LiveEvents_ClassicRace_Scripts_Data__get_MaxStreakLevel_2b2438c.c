/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.Data$$get_MaxStreakLevel
int32_t _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Data__get_MaxStreakLevel (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.Data$$get_MaxStreakLevel
   int32_t _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Data__get_MaxStreakLevel
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Data_o* __this, const MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Data__get_MaxStreakLevel_2b2438c(long param_1)

{
  ulong uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uStack_18;
  
  if ((bRam000000000646ea9e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e3e0);
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646ea9e = 1;
  }
  puVar2 = PTR_DAT_0606d978;
  if (*(long *)(param_1 + 0x40) != 0) {
    lVar3 = *(long *)(*(long *)(param_1 + 0x40) + 0x60);
    if ((lVar3 != 0) && (lVar3 = *(long *)(lVar3 + 0x10), lVar3 != 0)) {
      uStack_18 = 0;
      System_Nullable_int____ctor_37d569c
                (&uStack_18,*(undefined4 *)(lVar3 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
      if ((uStack_18 & 0xff) != 0) {
        uVar1 = uStack_18 >> 0x20;
        uStack_18 = 0;
        System_Nullable_int____ctor_37d569c(&uStack_18,(int)uVar1 + -1,*(undefined8 *)puVar2);
        return uStack_18._4_4_;
      }
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

