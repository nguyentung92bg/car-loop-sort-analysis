/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardCollectionIntroductionPanel$$SetUI
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionIntroductionPanel__SetUI (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionIntroductionPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardCollectionIntroductionPanel$$SetUI
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionIntroductionPanel__SetUI
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionIntroductionPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionIntroductionPanel__SetUI_2b42734
               (long *param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined4 uStack_34;
  
  puVar3 = PTR_DAT_0607f078;
  if ((bRam000000000646eb9d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607f080);
    FUN_028c25b8(PTR_DAT_0607f088);
    FUN_028c25b8(PTR_DAT_0607f078);
    FUN_028c25b8(PTR_DAT_060713b0);
    FUN_028c25b8(PTR_DAT_0607f090);
    FUN_028c25b8(PTR_DAT_0607f098);
    FUN_028c25b8(PTR_DAT_060778b8);
    FUN_028c25b8(PTR_DAT_0607f0a0);
    FUN_028c25b8(PTR_DAT_0607cbe0);
    FUN_028c25b8(PTR_DAT_0607f0a8);
    FUN_028c25b8(PTR_DAT_06072560);
    FUN_028c25b8(PTR_DAT_0607b2d0);
    FUN_028c25b8(PTR_DAT_0607f0b0);
    bRam000000000646eb9d = 1;
  }
  uStack_34 = 0;
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar6,0);
  if (lVar6 != 0) {
    *(long *)(lVar6 + 0x10) = (long)param_1;
    thunk_FUN_028d9024((long *)(lVar6 + 0x10),param_1);
    plVar7 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionIntroductionPanel__get_LiveEvent_2b42514
                               (param_1);
    if (plVar7 != (long *)0x0) {
      bVar5 = (**(code **)(*plVar7 + 0x368))(plVar7,*(undefined8 *)(*plVar7 + 0x370));
      *(byte *)(lVar6 + 0x18) = bVar5 & 1;
      (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
      puVar4 = PTR_DAT_0607f080;
      puVar3 = PTR_DAT_060713b0;
      if (param_1[7] != 0) {
        lVar11 = *(long *)(param_1[7] + 0x100);
        uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar8,lVar6,*(undefined8 *)puVar4,0);
        if (lVar11 != 0) {
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar11,uVar8,0);
          puVar4 = PTR_DAT_0607f088;
          if (param_1[6] != 0) {
            lVar11 = *(long *)(param_1[6] + 0x100);
            uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
            UnityEngine_Events_UnityAction___ctor_587b6fc(uVar8,lVar6,*(undefined8 *)puVar4,0);
            puVar3 = PTR_DAT_060711c8;
            if (lVar11 != 0) {
              UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar11,uVar8,0);
              cVar1 = *(char *)(lVar6 + 0x18);
              lVar11 = param_1[0xb];
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              if (cVar1 == '\0') {
                lVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                                  (*(undefined8 *)PTR_DAT_0607f0a0,*(undefined8 *)PTR_DAT_0607f098,0
                                  );
                lVar10 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionIntroductionPanel__get_LiveEvent_2b42514
                                   (param_1);
                if (lVar10 == 0) goto LAB_02c42a9c;
                uVar8 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_LocalizedName_2b2f9f4
                                  (lVar10,0);
                puVar2 = (undefined8 *)PTR_DAT_06072560;
              }
              else {
                lVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                                  (*(undefined8 *)PTR_DAT_0607f0a8,*(undefined8 *)PTR_DAT_0607f090,0
                                  );
                plVar7 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionIntroductionPanel__get_LiveEvent_2b42514
                                           (param_1);
                if ((plVar7 == (long *)0x0) ||
                   (lVar10 = (**(code **)(*plVar7 + 0x388))(plVar7,*(undefined8 *)(*plVar7 + 0x390))
                   , lVar10 == 0)) goto LAB_02c42a9c;
                uStack_34 = *(undefined4 *)(lVar10 + 0x3c);
                uVar8 = System_Int32__ToString_4eb01e8(&uStack_34,0);
                if (lVar9 == 0) goto LAB_02c42a9c;
                lVar9 = System_String__Replace_4d39a40
                                  (lVar9,*(undefined8 *)PTR_DAT_0607cbe0,uVar8,0);
                lVar10 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardCollectionIntroductionPanel__get_LiveEvent_2b42514
                                   (param_1);
                if (lVar10 == 0) goto LAB_02c42a9c;
                uVar8 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_LocalizedName_2b2f9f4
                                  (lVar10,0);
                puVar2 = (undefined8 *)PTR_DAT_0607f0b0;
              }
              if (lVar9 != 0) {
                uVar8 = System_String__Replace_4d39a40(lVar9,*puVar2,uVar8,0);
                _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                          (lVar11,uVar8,0,0);
                lVar11 = param_1[0xc];
                cVar1 = *(char *)(lVar6 + 0x18);
                uVar8 = *(undefined8 *)PTR_DAT_0607b2d0;
                uVar12 = *(undefined8 *)PTR_DAT_060778b8;
                if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                if (cVar1 != '\0') {
                  uVar8 = uVar12;
                }
                uVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                                  (uVar8,0,0);
                _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                          (lVar11,uVar8,0,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_02c42a9c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

