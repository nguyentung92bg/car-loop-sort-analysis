/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifeConsumeButton$$Initialize
void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeConsumeButton__Initialize (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeConsumeButton_o* __this, System_Action_o* consumeCallback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifeConsumeButton$$Initialize
   void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeConsumeButton__Initialize
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeConsumeButton_o* __this,
   System_Action_o* consumeCallback, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeConsumeButton__Initialize_29f7178
               (long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  
  puVar2 = PTR_DAT_06078fe0;
  if ((bRam000000000646e0b3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078fe8);
    FUN_028c25b8(PTR_DAT_06078fe0);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e0b3 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 != 0) {
    *(undefined8 *)(lVar3 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),param_2);
    _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeConsumeButton__UpdateButtonState_29f7284
              (param_1,1);
    _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeConsumeButton__SetUI_29f72d8
              (param_1);
    if ((*(long *)(param_1 + 0x20) != 0) &&
       (lVar4 = *(long *)(*(long *)(param_1 + 0x20) + 0x100), lVar4 != 0)) {
                    /* try { // try from 02af721c to 02bf73bb has its CatchHandler @ 02af721c
                       catch() { ... } // from try @ 02af721c with catch @ 02af721c
                       catch() { ... } // from try @ 02af78e8 with catch @ 02af721c
                       catch() { ... } // from try @ 02af7a14 with catch @ 02af721c
                       catch() { ... } // from try @ 02af7ae4 with catch @ 02af721c
                       catch() { ... } // from try @ 02af7bd8 with catch @ 02af721c */
      UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar4,0);
      puVar2 = PTR_DAT_06078fe8;
      if (*(long *)(param_1 + 0x20) != 0) {
        lVar4 = *(long *)(*(long *)(param_1 + 0x20) + 0x100);
        uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,lVar3,*(undefined8 *)puVar2,0);
        if (lVar4 != 0) {
          uVar5 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar5,uVar5,0);
          lVar3 = *(long *)(lVar4 + 0x10);
          if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if ((bRam000000000648113c & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060e05e0,uVar5,0);
            bRam000000000648113c = 1;
          }
          lVar4 = *(long *)(lVar3 + 0x18);
          if (lVar4 != 0) {
            lVar6 = *(long *)(lVar4 + 0x10);
            lVar8 = *(long *)PTR_DAT_060e05e0;
            *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
            if (lVar6 != 0) {
              uVar1 = *(uint *)(lVar4 + 0x18);
              if (uVar1 < *(uint *)(lVar6 + 0x18)) {
                *(uint *)(lVar4 + 0x18) = uVar1 + 1;
                puVar7 = (undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20);
                *puVar7 = uVar5;
                thunk_FUN_028d9024(puVar7,uVar5);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar4,uVar5,
                           *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
              }
              *(undefined1 *)(lVar3 + 0x28) = 1;
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

