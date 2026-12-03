/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetPanel$$<SetProgress>g__SetProgressText|26_0
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel___SetProgress_g__SetProgressText_26_0 (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel_o* __this, int32_t current, int32_t max, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetPanel$$<SetProgress>g__SetProgressText|26_0
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel___SetProgress_g__SetProgressText_26_0
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel_o* __this, int32_t
   current, int32_t max, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel___SetProgress_g__SetProgressText_26_0_2b52880
               (long param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar2 = PTR_DAT_0606e950;
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646ec1b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060727b8);
    bRam000000000646ec1b = 1;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x58);
  plVar3 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
  uStack_34 = param_2;
  lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_34);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar4 != 0) &&
     (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)) {
LAB_02c52a28:
    uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar7,0);
  }
  puVar1 = PTR_DAT_060727b8;
  if ((int)plVar3[3] != 0) {
    plVar3[4] = lVar4;
    thunk_FUN_028d9024(plVar3 + 4,lVar4);
    lVar4 = *(long *)puVar1;
    if (lVar4 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40));
      if (lVar4 == 0) goto LAB_02c52a28;
      lVar4 = *(long *)puVar1;
    }
    if (1 < *(uint *)(plVar3 + 3)) {
      plVar3[5] = lVar4;
      thunk_FUN_028d9024();
      uStack_38 = param_3;
      lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_38);
      if ((lVar4 != 0) &&
         (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
      goto LAB_02c52a28;
      puVar1 = PTR_DAT_060711c8;
      if (2 < *(uint *)(plVar3 + 3)) {
        plVar3[6] = lVar4;
        thunk_FUN_028d9024(plVar3 + 6,lVar4);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                          (plVar3,0);
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar7,uVar6,0,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

