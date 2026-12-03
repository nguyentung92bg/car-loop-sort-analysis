/* IL2CPP: _GameCore.Scripts.Settings.UI.TermsAndPrivacyButton$$OpenPrivacyPolicyPage
void _GameCore_Scripts_Settings_UI_TermsAndPrivacyButton__OpenPrivacyPolicyPage (_GameCore_Scripts_Settings_UI_TermsAndPrivacyButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Settings.UI.TermsAndPrivacyButton$$OpenPrivacyPolicyPage
   void _GameCore_Scripts_Settings_UI_TermsAndPrivacyButton__OpenPrivacyPolicyPage
   (_GameCore_Scripts_Settings_UI_TermsAndPrivacyButton_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Settings_UI_TermsAndPrivacyButton__OpenPrivacyPolicyPage_290872c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  
  puVar1 = PTR_DAT_06072c18;
  if ((bRam000000000646d831 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c18);
    bRam000000000646d831 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06072c18;
  if ((bRam00000000064701df & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d930);
    FUN_028c25b8(PTR_DAT_0608d7a8);
    FUN_028c25b8(PTR_DAT_06086a90);
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_0608d7b0);
    FUN_028c25b8(PTR_DAT_0608d7b8);
    FUN_028c25b8(PTR_DAT_0608d7c0);
    FUN_028c25b8(PTR_DAT_0608d7c8);
    FUN_028c25b8(PTR_DAT_0608d4b0);
    FUN_028c25b8(PTR_DAT_0608d7d0);
    FUN_028c25b8(PTR_DAT_0608d7d8);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam00000000064701df = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = ElephantSDK_Elephant__UseNewPopupSystem_2ddfb90(9);
  puVar2 = PTR_DAT_06073130;
  if ((uVar4 & 1) == 0) {
    lVar6 = *(long *)PTR_DAT_06073130;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar2;
    }
    if ((**(long **)(lVar6 + 0xb8) != 0) &&
       (plVar8 = *(long **)(**(long **)(lVar6 + 0xb8) + 0x160), plVar8 != (long *)0x0)) {
      lVar6 = *plVar8;
      uVar4 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar4 != 0) {
        piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_0608d7b0) {
            puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 8) * 0x10 + 0x138);
            goto LAB_02ee44b0;
          }
          uVar4 = uVar4 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar4 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_0608d7b0,8);
LAB_02ee44b0:
      uVar3 = (*(code *)*puVar5)(plVar8,puVar5[1]);
      if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
        uVar12 = *(undefined8 *)(**(long **)(*(long *)puVar2 + 0xb8) + 0xd0);
        if (*(int *)(*(long *)PTR_DAT_06086a90 + 0xe0) == 0) {
          FUN_028c272c();
        }
        ElephantSDK_ElephantAndroid__ShowSettingsViewOnUiThread_2de4890
                  (*(undefined8 *)PTR_DAT_0608d7d8,*(undefined8 *)PTR_DAT_0606e300,uVar3 & 1,uVar12)
        ;
        puVar1 = PTR_DAT_0608d7c8;
        lVar6 = *(long *)PTR_DAT_0608d7c8;
        lVar10 = **(long **)(*(long *)puVar2 + 0xb8);
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          lVar6 = *(long *)puVar1;
        }
        lVar11 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
        if (lVar11 == 0) {
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar6 = *(long *)puVar1;
          }
          uVar12 = **(undefined8 **)(lVar6 + 0xb8);
          lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d7a8);
          System_Action_object____ctor_3688f8c(lVar11,uVar12,*(undefined8 *)PTR_DAT_0608d7b8,0);
          plVar8 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
          *plVar8 = lVar11;
          thunk_FUN_028d9024(plVar8,lVar11);
          lVar6 = *(long *)puVar1;
        }
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          lVar6 = *(long *)puVar1;
        }
        lVar13 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
        if (lVar13 == 0) {
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar6 = *(long *)puVar1;
          }
          uVar12 = **(undefined8 **)(lVar6 + 0xb8);
          lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606d930);
          System_Action_object____ctor_3688f8c(lVar13,uVar12,*(undefined8 *)PTR_DAT_0608d7c0,0);
          plVar8 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
          *plVar8 = lVar13;
          thunk_FUN_028d9024(plVar8,lVar13);
        }
        if (lVar10 != 0) goto ElephantSDK_ElephantCore__GetSettingsContent_2de4a4c;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  ElephantSDK_ElephantLog__Log_2e6d43c
            (*(undefined8 *)PTR_DAT_0608d4b0,*(undefined8 *)PTR_DAT_0608d7d0,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam00000000064701e1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d930);
    FUN_028c25b8(PTR_DAT_0608d7a8);
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_0608d7e0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0608d7e8);
    FUN_028c25b8(PTR_DAT_0608d7f0);
    FUN_028c25b8(PTR_DAT_0608d7c8);
    FUN_028c25b8(PTR_DAT_0608d7f8);
    FUN_028c25b8(PTR_DAT_06077f98);
    bRam00000000064701e1 = 1;
  }
  lVar6 = ElephantSDK_ElephantPopupManager__get_Instance_2e75260(0);
  puVar1 = PTR_DAT_0606d8f8;
  if (lVar6 != 0) {
    lVar6 = ElephantSDK_ElephantPopupManager__ShowPopup_object__3119924
                      (lVar6,*(undefined8 *)PTR_DAT_0608d7f8,*(undefined8 *)PTR_DAT_0608d7e0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar6,0,0);
    if ((uVar4 & 1) != 0) {
      if (lVar6 == 0) goto LAB_02ee488c;
      ElephantSDK_LoadingPopup__Initialize_2e8986c
                (0x40a00000,lVar6,*(undefined8 *)PTR_DAT_06077f98,0);
    }
    puVar2 = PTR_DAT_0608d7c8;
    puVar1 = PTR_DAT_06073130;
    lVar6 = *(long *)PTR_DAT_06073130;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c(lVar6);
      lVar6 = *(long *)puVar1;
    }
    lVar7 = *(long *)puVar2;
    lVar10 = **(long **)(lVar6 + 0xb8);
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    lVar11 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x20);
    if (lVar11 == 0) {
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
      }
      uVar12 = **(undefined8 **)(lVar7 + 0xb8);
      lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d7a8);
      System_Action_object____ctor_3688f8c(lVar11,uVar12,*(undefined8 *)PTR_DAT_0608d7e8,0);
      plVar8 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x20);
      *plVar8 = lVar11;
      thunk_FUN_028d9024(plVar8,lVar11);
      lVar7 = *(long *)puVar2;
    }
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    lVar13 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x30);
    if (lVar13 == 0) {
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
      }
      uVar12 = **(undefined8 **)(lVar7 + 0xb8);
      lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606d930);
      System_Action_object____ctor_3688f8c(lVar13,uVar12,*(undefined8 *)PTR_DAT_0608d7f0,0);
      plVar8 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x30);
      *plVar8 = lVar13;
      thunk_FUN_028d9024(plVar8,lVar13);
    }
    if (lVar10 != 0) {
ElephantSDK_ElephantCore__GetSettingsContent_2de4a4c:
      puVar2 = PTR_DAT_06085e30;
      puVar1 = PTR_DAT_06073130;
      if ((bRam0000000006470272 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06085e30);
        FUN_028c25b8(PTR_DAT_06073130);
        FUN_028c25b8(PTR_DAT_06085e38);
        FUN_028c25b8(PTR_DAT_0608d820);
        FUN_028c25b8(PTR_DAT_0608d828);
        FUN_028c25b8(PTR_DAT_0608d830);
        FUN_028c25b8(PTR_DAT_06070ee8);
        FUN_028c25b8(PTR_DAT_0608d838);
        bRam0000000006470272 = 1;
      }
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      ElephantSDK_BaseData___ctor_2dd9908();
      lVar7 = *(long *)puVar1;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar1;
      }
      if (((**(long **)(lVar7 + 0xb8) != 0) &&
          (lVar7 = ElephantSDK_ElephantCore__GetCurrentSession_2dd9adc(), puVar2 = PTR_DAT_06070ee8,
          lVar7 != 0)) && (lVar6 != 0)) {
        ElephantSDK_BaseData__FillBaseData_2dd9b64(lVar6,*(undefined8 *)(lVar7 + 0x110));
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar12 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar6,0);
        if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
           (lVar6 = ElephantSDK_ElephantCore__GetCurrentSession_2dd9adc
                              (**(long **)(*(long *)puVar1 + 0xb8)), puVar2 = PTR_DAT_0608d830,
           puVar1 = PTR_DAT_0608d828, lVar6 != 0)) {
          uVar14 = *(undefined8 *)(lVar6 + 0x110);
          lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06085e38);
          System_Object___ctor_4ef61b4(lVar6,0);
          *(undefined8 *)(lVar6 + 0x18) = uVar14;
          *(undefined8 *)(lVar6 + 0x10) = uVar12;
          thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x10),uVar12);
          *(undefined2 *)(lVar6 + 0x20) = 0;
          uVar12 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar6,0);
          lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
          ElephantSDK_GenericNetworkManager_object____ctor_4ac0a50(lVar6,*(undefined8 *)puVar1);
          if (lVar6 != 0) {
            lVar6 = ElephantSDK_GenericNetworkManager_object___PostWithResponse_4ac0aec
                              (lVar6,*(undefined8 *)PTR_DAT_0608d838,uVar12,lVar11,lVar13,0,0,
                               *(undefined8 *)PTR_DAT_0608d820);
            if (lVar6 == 0) {
              thunk_FUN_0284d920(PTR_DAT_0608d558,0,0);
              uVar14 = thunk_FUN_0287a350();
              uVar12 = thunk_FUN_0284d920(PTR_DAT_060e01d8);
              System_NullReferenceException___ctor_4eb53a4(uVar14,uVar12,0);
            }
            else {
              if (pcRam0000000006480778 == (code *)0x0) {
                pcRam0000000006480778 = (code *)FUN_028c257c(&UNK_01290177);
              }
              uVar4 = (*pcRam0000000006480778)(lVar10);
              if ((uVar4 & 1) != 0) {
                if (pcRam0000000006480788 == (code *)0x0) {
                  pcRam0000000006480788 = (code *)FUN_028c257c(&UNK_0129c555);
                }
                    /* WARNING: Could not recover jumptable at 0x05969d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam0000000006480788)(lVar10,lVar6);
                return;
              }
              thunk_FUN_0284d920(PTR_DAT_060737f0);
              uVar14 = thunk_FUN_0287a350();
              uVar12 = thunk_FUN_0284d920(PTR_DAT_060e01c8);
              System_ArgumentException___ctor_4e29fdc(uVar14,uVar12,0);
            }
            uVar12 = thunk_FUN_0284d920(PTR_DAT_060e01e0);
                    /* WARNING: Subroutine does not return */
            FUN_028c271c(uVar14,uVar12);
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
LAB_02ee488c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

