/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$Update
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__Update (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02acfcb8) */
/* WARNING: Removing unreachable block (ram,0x02acfcfc) */
/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$Update
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__Update
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__Update_29cf848(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  int *piVar14;
  long lVar15;
  undefined8 uVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  
  if ((bRam000000000646df67 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060780a0);
    FUN_028c25b8(PTR_DAT_06078030);
    FUN_028c25b8(PTR_DAT_060780a8);
    FUN_028c25b8(PTR_DAT_06078050);
    bRam000000000646df67 = 1;
  }
  if (*(char *)(param_1 + 0x48) == '\0') {
    if (*(int *)(*(long *)PTR_DAT_06078050 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar6 = Unity_Services_Core_UnityServices__get_State_573469c(0);
    if ((((iVar6 == 2) && (*(char *)(param_1 + 0xa6) != '\0')) &&
        (*(char *)(param_1 + 0xa5) == '\0')) &&
       (fVar17 = (float)UnityEngine_Time__get_time_5871350(0),
       5.0 < fVar17 - *(float *)(param_1 + 0x90))) {
      if ((bRam000000000646df6c & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060780b0);
        FUN_028c25b8(PTR_DAT_0606da20);
        FUN_028c25b8(PTR_DAT_060780b8);
        FUN_028c25b8(PTR_DAT_060780c0);
        FUN_028c25b8(PTR_DAT_0606e130);
        FUN_028c25b8(PTR_DAT_060780c8);
        bRam000000000646df6c = 1;
      }
      uVar18 = UnityEngine_Time__get_time_5871350(0);
      *(undefined4 *)(param_1 + 0x90) = uVar18;
      *(undefined1 *)(param_1 + 0xa5) = 1;
      uVar8 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsInitialized_29d07b4();
      if ((uVar8 & 1) != 0) {
        *(undefined1 *)(param_1 + 0xa5) = 0;
        return;
      }
      _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__InitializeInternalProducts_29cf508
                ();
      if (*(int *)(*(long *)PTR_DAT_060780c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = UnityEngine_Purchasing_StandardPurchasingModule__Instance_59066e0(0);
      lVar15 = *(long *)PTR_DAT_060780b0;
      lVar13 = *(long *)(lVar15 + 0x38);
      if (lVar13 == 0) {
        FUN_028afdac(lVar15);
        lVar13 = *(long *)(lVar15 + 0x38);
      }
      lVar13 = *(long *)(lVar13 + 0x10);
      if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
        lVar13 = FUN_028afd50();
      }
      if (*(int *)(lVar13 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar13 = *(long *)(*(long *)(lVar15 + 0x38) + 0x10);
      if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
        lVar13 = FUN_028afd50();
      }
      lVar13 = UnityEngine_Purchasing_ConfigurationBuilder__Instance_58d4e74
                         (uVar7,**(undefined8 **)(lVar13 + 0xb8),0);
      plVar9 = (long *)_GameCore_Modules_Purchase_Scripts_Controllers_IAPController___InitializePurchasing_g__GetProductsFetchOnStart_76_0_29d0838
                                 (param_1);
      if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar15 = *plVar9;
      uVar8 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar8 != 0) {
        piVar14 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_060780b8) {
            puVar10 = (undefined8 *)(lVar15 + (long)*piVar14 * 0x10 + 0x138);
            goto LAB_02acfb40;
          }
          uVar8 = uVar8 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar8 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_060780b8,0);
LAB_02acfb40:
      plVar9 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
      puVar1 = PTR_DAT_060780c0;
      puVar2 = PTR_DAT_0606e130;
      if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        lVar15 = *plVar9;
        uVar8 = (ulong)*(ushort *)(lVar15 + 0x12e);
        if (uVar8 != 0) {
          piVar14 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)puVar2) {
              puVar10 = (undefined8 *)(lVar15 + (long)*piVar14 * 0x10 + 0x138);
              goto LAB_02acfbb0;
            }
            uVar8 = uVar8 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar8 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar2,0);
LAB_02acfbb0:
        uVar8 = (*(code *)*puVar10)(plVar9,puVar10[1]);
        if ((uVar8 & 1) == 0) {
          if (plVar9 == (long *)0x0) goto LAB_02acfcac;
          lVar15 = *plVar9;
          uVar8 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar8 == 0) goto LAB_02acfc84;
          piVar14 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          goto LAB_02acfc6c;
        }
        lVar15 = *plVar9;
        uVar8 = (ulong)*(ushort *)(lVar15 + 0x12e);
        if (uVar8 != 0) {
          piVar14 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)puVar1) {
              puVar10 = (undefined8 *)(lVar15 + (long)*piVar14 * 0x10 + 0x138);
              goto LAB_02acfc0c;
            }
            uVar8 = uVar8 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar8 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar1,0);
LAB_02acfc0c:
        lVar15 = (*(code *)*puVar10)(plVar9,puVar10[1]);
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(long *)(lVar15 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        UnityEngine_Purchasing_ConfigurationBuilder__AddProduct_58d5104
                  (lVar13,*(undefined8 *)(*(long *)(lVar15 + 0x28) + 0x18),
                   *(undefined4 *)(lVar15 + 0x1c),0);
      } while( true );
    }
  }
  else if (0 < *(int *)(param_1 + 0x70)) {
    if (*(long *)(param_1 + 0x60) == 0) {
LAB_02acf9b8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (0 < *(int *)(*(long *)(param_1 + 0x60) + 0x18)) {
      fVar19 = *(float *)(param_1 + 0x68);
      fVar17 = (float)UnityEngine_Time__get_deltaTime_58713a0(0);
      fVar19 = fVar19 + fVar17;
      *(float *)(param_1 + 0x68) = fVar19;
      if ((*(float *)(param_1 + 0x6c) <= fVar19) && (*(char *)(param_1 + 0xa5) == '\0')) {
        if (*(long *)(param_1 + 0x60) != 0) {
          uVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                            (*(long *)(param_1 + 0x60),0,*(undefined8 *)PTR_DAT_060780a8);
          if (*(long *)(param_1 + 0x60) != 0) {
            System_Collections_Generic_List_object___RemoveAt_35b5154
                      (*(long *)(param_1 + 0x60),0,*(undefined8 *)PTR_DAT_060780a0);
            _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__FetchProducts_29cedb0
                      (param_1,uVar7);
            *(undefined4 *)(param_1 + 0x68) = 0;
            return;
          }
        }
        goto LAB_02acf9b8;
      }
    }
  }
  return;
  while( true ) {
    uVar8 = uVar8 - 1;
    piVar14 = piVar14 + 4;
    if (uVar8 == 0) break;
LAB_02acfc6c:
    if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar10 = (undefined8 *)(lVar15 + (long)*piVar14 * 0x10 + 0x138);
      goto LAB_02acfca0;
    }
  }
LAB_02acfc84:
  puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_0606da20,0);
LAB_02acfca0:
  (*(code *)*puVar10)(plVar9,puVar10[1]);
LAB_02acfcac:
  puVar2 = PTR_DAT_0606d9b0;
  if ((bRam000000000648280a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d950,lVar13,0);
    FUN_028c25b8(PTR_DAT_0606d9b0);
    FUN_028c25b8(PTR_DAT_060e20c8);
    FUN_028c25b8(PTR_DAT_060e20d0);
    FUN_028c25b8(PTR_DAT_060e20d8);
    bRam000000000648280a = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d647 == '\0') {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    cRam000000000646d647 = '\x01';
  }
  puVar5 = PTR_DAT_060e20d8;
  puVar4 = PTR_DAT_060e20d0;
  puVar3 = PTR_DAT_060e20c8;
  puVar1 = PTR_DAT_0606d950;
  lVar15 = *(long *)puVar2;
  if (*(int *)(lVar15 + 0xe0) == 0) {
    FUN_028c272c();
    lVar15 = *(long *)puVar2;
  }
  uVar16 = *(undefined8 *)(*(long *)(lVar15 + 0xb8) + 8);
  lVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Object___ctor_4ef61b4(lVar15,0);
  *(undefined8 *)(lVar15 + 0x10) = uVar16;
  thunk_FUN_028d9024((undefined8 *)(lVar15 + 0x10),uVar16);
  uVar7 = UnityEngine_Purchasing_UnityPurchasing__GenerateLegacyUnityAnalytics_58d9248();
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(uVar11,0);
  uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  UnityEngine_Purchasing_LegacyAnalyticsWrapper___ctor_58d4744(uVar12,uVar7,uVar11);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = UnityEngine_Application__get_persistentDataPath_582f710(0);
  uVar11 = UnityEngine_Purchasing_UnityPurchasing__GenerateUnityAnalytics_58d92d4();
  if ((lVar13 != 0) && (*(long *)(lVar13 + 0x20) != 0)) {
    UnityEngine_Purchasing_UnityPurchasing__Initialize_58d9328
              (param_1,lVar13,uVar16,uVar7,uVar11,uVar12,
               *(undefined8 *)(*(long *)(lVar13 + 0x20) + 0x28),lVar15);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

