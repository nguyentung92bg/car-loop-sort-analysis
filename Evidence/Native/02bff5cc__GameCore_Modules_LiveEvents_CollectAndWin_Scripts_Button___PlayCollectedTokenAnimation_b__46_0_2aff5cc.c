/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$<PlayCollectedTokenAnimation>b__46_0
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button___PlayCollectedTokenAnimation_b__46_0 (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$<PlayCollectedTokenAnimation>b__46_0
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button___PlayCollectedTokenAnimation_b__46_0
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button___PlayCollectedTokenAnimation_b__46_0_2aff5cc
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  float fVar8;
  
  if ((bRam000000000646e948 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dc38);
    FUN_028c25b8(PTR_DAT_06070080);
    bRam000000000646e948 = 1;
  }
  puVar1 = PTR_DAT_0607dc38;
  if (*(long *)(param_1 + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  fVar8 = *(float *)(*(long *)(param_1 + 0x80) + 0x18);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
  DG_Tweening_TweenCallback___ctor_2d48a44(uVar5,param_1,*(undefined8 *)puVar1,0);
  puVar1 = PTR_DAT_0606ff70;
  fVar8 = fVar8 * _UNK_012b5e5c;
  if ((bRam000000000646fdbc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70,1,0);
    FUN_028c25b8(PTR_DAT_0608b248);
    FUN_028c25b8(PTR_DAT_0608b250);
    FUN_028c25b8(PTR_DAT_0608b258);
    bRam000000000646fdbc = 1;
  }
  puVar4 = PTR_DAT_0608b258;
  puVar3 = PTR_DAT_0608b250;
  puVar2 = PTR_DAT_0608b248;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  DG_Tweening_DOTween__Sequence_2d4bd18();
  uVar6 = DG_Tweening_TweenSettingsExtensions__AppendInterval_2d4e7f0(fVar8);
  uVar5 = DG_Tweening_TweenSettingsExtensions__OnStepComplete_object__324e810
                    (uVar6,uVar5,*(undefined8 *)puVar2);
  lVar7 = DG_Tweening_TweenSettingsExtensions__SetUpdate_object__324f738
                    (uVar5,0,1,*(undefined8 *)puVar4);
  uVar5 = *(undefined8 *)puVar3;
  if (((lVar7 != 0) && (*(char *)(lVar7 + 0xe8) != '\0')) && (*(char *)(lVar7 + 0x100) == '\0')) {
    *(undefined1 *)(lVar7 + 0x9c) = 1;
    return;
  }
  return;
}

