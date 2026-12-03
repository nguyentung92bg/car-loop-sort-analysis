/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$SetNameField
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetNameField (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, System_String_o* cardName, bool isUnlocked, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$SetNameField
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetNameField
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, System_String_o*
   cardName, bool isUnlocked, const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetNameField_2b4a094
                (long param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646ebd3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646ebd3 = 1;
  }
  if ((*(long *)(param_1 + 0x90) != 0) &&
     (lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x90),0), lVar2 != 0
     )) {
    UnityEngine_GameObject__SetActive_5868b78(lVar2,param_3 & 1,0);
    if ((*(long *)(param_1 + 0x60) != 0) &&
       (lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x60),0),
       puVar1 = PTR_DAT_060711c8, lVar2 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar2,~param_3 & 1,0);
      uVar5 = *(undefined8 *)(param_1 + 0x90);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar5,param_2,0,0);
      plVar3 = *(long **)(param_1 + 0x60);
      if ((bRam000000000646fb4f & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060711c8,param_2,0,0);
        bRam000000000646fb4f = 1;
      }
      if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar5 = (**(code **)(*plVar3 + 0x548))(plVar3,*(undefined8 *)(*plVar3 + 0x550));
      uVar4 = System_String__op_Inequality_4d37bc4(uVar5,param_2,0);
      if ((uVar4 & 1) != 0) {
        uVar4 = (**(code **)(*plVar3 + 0x558))(plVar3,param_2,*(undefined8 *)(*plVar3 + 0x560));
      }
      return uVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

