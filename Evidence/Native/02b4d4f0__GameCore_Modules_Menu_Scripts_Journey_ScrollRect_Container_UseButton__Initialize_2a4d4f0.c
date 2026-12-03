/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.UseButton$$Initialize
void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_UseButton__Initialize (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_UseButton_o* __this, System_String_o* milestoneID, bool isUnlocked, System_Action_o* action, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.UseButton$$Initialize
   void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_UseButton__Initialize
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_UseButton_o* __this,
   System_String_o* milestoneID, bool isUnlocked, System_Action_o* action, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_UseButton__Initialize_2a4d4f0
               (long param_1,undefined8 param_2,uint param_3,undefined8 param_4)

{
  char cVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_0607aca8;
  if ((bRam000000000646e387 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_0607acb0);
    FUN_028c25b8(PTR_DAT_0607aca8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e387 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = param_4;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),param_4);
    if ((*(long *)(param_1 + 0x20) != 0) &&
       (lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x20),0),
       lVar5 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar5,param_3 & 1,0);
      if ((*(long *)(param_1 + 0x20) != 0) &&
         (lVar5 = *(long *)(*(long *)(param_1 + 0x20) + 0x100), lVar5 != 0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar5,0);
        puVar2 = PTR_DAT_0607acb0;
        if (*(long *)(param_1 + 0x20) != 0) {
          lVar5 = *(long *)(*(long *)(param_1 + 0x20) + 0x100);
          uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
          UnityEngine_Events_UnityAction___ctor_587b6fc(uVar6,lVar4,*(undefined8 *)puVar2,0);
          puVar2 = PTR_DAT_06070f10;
          if (lVar5 != 0) {
            UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar5,uVar6,0);
            if (((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
                (lVar4 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x38), lVar4 != 0)) &&
               (lVar4 = *(long *)(lVar4 + 0x40), lVar4 != 0)) {
              lVar5 = *(long *)(param_1 + 0x20);
              uVar6 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_CurrentMilestoneID_2a3f790
                                (lVar4,0);
              uVar3 = System_String__op_Inequality_4d37bc4(param_2,uVar6,0);
              if (lVar5 != 0) {
                UnityEngine_UI_Selectable__set_interactable_5acdf48(lVar5,uVar3 & 1,0);
                if ((*(long *)(param_1 + 0x20) != 0) && (*(long *)(param_1 + 0x28) != 0)) {
                  UnityEngine_Behaviour__set_enabled_5864cc8
                            (*(long *)(param_1 + 0x28),
                             *(undefined1 *)(*(long *)(param_1 + 0x20) + 0xd8),0);
                  if ((*(long *)(param_1 + 0x20) != 0) &&
                     (lVar4 = *(long *)(param_1 + 0x30), lVar4 != 0)) {
                    cVar1 = *(char *)(*(long *)(param_1 + 0x20) + 0xd8);
                    if (pcRam00000000064806b0 == (code *)0x0) {
                      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
                    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*pcRam00000000064806b0)(lVar4,cVar1 == '\0');
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

