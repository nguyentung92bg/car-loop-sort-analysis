/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleUI$$SetOutlineColor
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__SetOutlineColor (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI_o* __this, System_Nullable_Color__o color, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleUI$$SetOutlineColor
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__SetOutlineColor
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI_o* __this, System_Nullable_Color__o
   color, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__SetOutlineColor_2bc749c
               (long param_1,char *param_2)

{
  char cVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  
  if ((bRam000000000646f04c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074fb8);
    FUN_028c25b8(PTR_DAT_06074fc0);
    bRam000000000646f04c = 1;
  }
  if (*(long *)(param_1 + 0x48) != 0) {
    cVar1 = *param_2;
    lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x48),0);
    puVar2 = PTR_DAT_06074fc0;
    if (lVar3 != 0) {
      if (cVar1 == '\0') {
        if (pcRam00000000064806b0 == (code *)0x0) {
          pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
        }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064806b0)(lVar3,0);
        return;
      }
      UnityEngine_GameObject__SetActive_5868b78(lVar3,1,0);
      plVar5 = *(long **)(param_1 + 0x48);
      System_Nullable_Color___get_Value_37d25bc(param_2,*(undefined8 *)puVar2);
      uVar4 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__GetOutlineMaterial_2bc7834
                        (param_1);
      if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02cc7548. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* try { // try from 02cc7548 to 02dc754f has its CatchHandler @ 02cc7e4c */
        (**(code **)(*plVar5 + 0x348))(plVar5,uVar4,*(undefined8 *)(*plVar5 + 0x350));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

