/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$get_MaxStreakLevel
int32_t _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_MaxStreakLevel (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$get_MaxStreakLevel
   int32_t _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_MaxStreakLevel
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_MaxStreakLevel_2b05974
          (long param_1)

{
  ulong uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uStack_18;
  
  if ((bRam000000000646e95c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074450);
                    /* try { // try from 02c05998 to 02d0599b has its CatchHandler @ 02c0624c */
    bRam000000000646e95c = 1;
  }
  lVar3 = *(long *)(param_1 + 0x20);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c059b4 to 02d059bb has its CatchHandler @ 02c061ec */
    FUN_028c284c();
  }
  if ((bRam000000000646e97c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dcf0);
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646e97c = 1;
  }
  puVar2 = PTR_DAT_0606d978;
  lVar3 = *(long *)(lVar3 + 0x40);
  if (lVar3 != 0) {
    lVar3 = *(long *)(lVar3 + 0x58);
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

