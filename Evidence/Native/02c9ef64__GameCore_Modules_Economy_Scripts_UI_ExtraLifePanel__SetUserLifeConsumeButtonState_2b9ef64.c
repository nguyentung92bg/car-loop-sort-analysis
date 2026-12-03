/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$SetUserLifeConsumeButtonState
void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__SetUserLifeConsumeButtonState (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$SetUserLifeConsumeButtonState
   void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__SetUserLifeConsumeButtonState
   (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, bool isActive, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__SetUserLifeConsumeButtonState_2b9ef64
               (long param_1,uint param_2)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  
  if ((bRam000000000646eecb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06080ec0);
    bRam000000000646eecb = 1;
  }
  if ((*(long *)(param_1 + 0xe8) != 0) &&
     (lVar5 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xe8),0), lVar5 != 0
     )) {
    UnityEngine_GameObject__SetActive_5868b78(lVar5,param_2 & 1,0);
    if ((param_2 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c9f008 with catch @ 02c9f014 */
      return;
    }
    lVar5 = *(long *)(param_1 + 0xe8);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
    System_Action___ctor_4e298ac(uVar6,param_1,*(undefined8 *)PTR_DAT_06080ec0,0);
    puVar2 = PTR_DAT_06078fe0;
                    /* try { // try from 02c9eff4 to 02d9f003 has its CatchHandler @ 02c9f004 */
    if (lVar5 != 0) {
      if ((bRam000000000646e0b3 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06078fe8,uVar6,0);
        FUN_028c25b8(PTR_DAT_06078fe0);
        FUN_028c25b8(PTR_DAT_060713b0);
        bRam000000000646e0b3 = 1;
      }
      lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      System_Object___ctor_4ef61b4(lVar3,0);
      if (lVar3 != 0) {
        *(undefined8 *)(lVar3 + 0x10) = uVar6;
        thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),uVar6);
        _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeConsumeButton__UpdateButtonState_29f7284
                  (lVar5,1);
        _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifeConsumeButton__SetUI_29f72d8
                  (lVar5);
        if ((*(long *)(lVar5 + 0x20) != 0) &&
           (lVar4 = *(long *)(*(long *)(lVar5 + 0x20) + 0x100), lVar4 != 0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar4,0);
          puVar2 = PTR_DAT_06078fe8;
          if (*(long *)(lVar5 + 0x20) != 0) {
            lVar5 = *(long *)(*(long *)(lVar5 + 0x20) + 0x100);
            uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
            UnityEngine_Events_UnityAction___ctor_587b6fc(uVar6,lVar3,*(undefined8 *)puVar2,0);
            if (lVar5 != 0) {
              uVar6 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar6,uVar6,0);
              lVar5 = *(long *)(lVar5 + 0x10);
              if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if ((bRam000000000648113c & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060e05e0,uVar6,0);
                bRam000000000648113c = 1;
              }
              lVar3 = *(long *)(lVar5 + 0x18);
              if (lVar3 != 0) {
                lVar4 = *(long *)(lVar3 + 0x10);
                lVar8 = *(long *)PTR_DAT_060e05e0;
                *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
                if (lVar4 != 0) {
                  uVar1 = *(uint *)(lVar3 + 0x18);
                  if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                    *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                    puVar7 = (undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar7 = uVar6;
                    thunk_FUN_028d9024(puVar7,uVar6);
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar3,uVar6,
                               *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
                  }
                  *(undefined1 *)(lVar5 + 0x28) = 1;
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

