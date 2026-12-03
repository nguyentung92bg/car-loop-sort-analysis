/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$InitializePurchasing
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__InitializePurchasing (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02acfcb8) */
/* WARNING: Removing unreachable block (ram,0x02acfcfc) */
/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$InitializePurchasing
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__InitializePurchasing
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__InitializePurchasing_29cf9bc
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  int *piVar13;
  long lVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  
  if ((bRam000000000646df6c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060780b0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060780b8);
    FUN_028c25b8(PTR_DAT_060780c0);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_060780c8);
    bRam000000000646df6c = 1;
  }
  uVar16 = UnityEngine_Time__get_time_5871350(0);
  *(undefined4 *)(param_1 + 0x90) = uVar16;
  *(undefined1 *)(param_1 + 0xa5) = 1;
  uVar6 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsInitialized_29d07b4();
  if ((uVar6 & 1) != 0) {
    *(undefined1 *)(param_1 + 0xa5) = 0;
    return;
  }
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__InitializeInternalProducts_29cf508()
  ;
  if (*(int *)(*(long *)PTR_DAT_060780c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = UnityEngine_Purchasing_StandardPurchasingModule__Instance_59066e0(0);
  lVar14 = *(long *)PTR_DAT_060780b0;
  lVar12 = *(long *)(lVar14 + 0x38);
  if (lVar12 == 0) {
    FUN_028afdac(lVar14);
    lVar12 = *(long *)(lVar14 + 0x38);
  }
  lVar12 = *(long *)(lVar12 + 0x10);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_028afd50();
  }
  if (*(int *)(lVar12 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar12 = *(long *)(*(long *)(lVar14 + 0x38) + 0x10);
  if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = FUN_028afd50();
  }
  lVar12 = UnityEngine_Purchasing_ConfigurationBuilder__Instance_58d4e74
                     (uVar7,**(undefined8 **)(lVar12 + 0xb8),0);
  plVar8 = (long *)_GameCore_Modules_Purchase_Scripts_Controllers_IAPController___InitializePurchasing_g__GetProductsFetchOnStart_76_0_29d0838
                             (param_1);
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar14 = *plVar8;
  uVar6 = (ulong)*(ushort *)(lVar14 + 0x12e);
  if (uVar6 != 0) {
    piVar13 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_060780b8) {
        puVar9 = (undefined8 *)(lVar14 + (long)*piVar13 * 0x10 + 0x138);
        goto LAB_02acfb40;
      }
      uVar6 = uVar6 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar6 != 0);
  }
  puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_060780b8,0);
LAB_02acfb40:
  plVar8 = (long *)(*(code *)*puVar9)(plVar8,puVar9[1]);
  puVar1 = PTR_DAT_060780c0;
  puVar2 = PTR_DAT_0606e130;
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar14 = *plVar8;
    uVar6 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar6 != 0) {
      piVar13 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
          puVar9 = (undefined8 *)(lVar14 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02acfbb0;
        }
        uVar6 = uVar6 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar6 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar2,0);
LAB_02acfbb0:
    uVar6 = (*(code *)*puVar9)(plVar8,puVar9[1]);
    if ((uVar6 & 1) == 0) {
      if (plVar8 == (long *)0x0) goto LAB_02acfcac;
      lVar14 = *plVar8;
      uVar6 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar6 == 0) goto LAB_02acfc84;
      piVar13 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      break;
    }
    lVar14 = *plVar8;
    uVar6 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar6 != 0) {
      piVar13 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar1) {
          puVar9 = (undefined8 *)(lVar14 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02acfc0c;
        }
        uVar6 = uVar6 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar6 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar1,0);
LAB_02acfc0c:
    lVar14 = (*(code *)*puVar9)(plVar8,puVar9[1]);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(long *)(lVar14 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_Purchasing_ConfigurationBuilder__AddProduct_58d5104
              (lVar12,*(undefined8 *)(*(long *)(lVar14 + 0x28) + 0x18),
               *(undefined4 *)(lVar14 + 0x1c),0);
  } while( true );
  while( true ) {
    uVar6 = uVar6 - 1;
    piVar13 = piVar13 + 4;
    if (uVar6 == 0) break;
    if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar9 = (undefined8 *)(lVar14 + (long)*piVar13 * 0x10 + 0x138);
      goto LAB_02acfca0;
    }
  }
LAB_02acfc84:
  puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_0606da20,0);
LAB_02acfca0:
  (*(code *)*puVar9)(plVar8,puVar9[1]);
LAB_02acfcac:
  puVar2 = PTR_DAT_0606d9b0;
  if ((bRam000000000648280a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d950,lVar12,0);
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
  lVar14 = *(long *)puVar2;
  if (*(int *)(lVar14 + 0xe0) == 0) {
    FUN_028c272c();
    lVar14 = *(long *)puVar2;
  }
  uVar15 = *(undefined8 *)(*(long *)(lVar14 + 0xb8) + 8);
  lVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Object___ctor_4ef61b4(lVar14,0);
  *(undefined8 *)(lVar14 + 0x10) = uVar15;
  thunk_FUN_028d9024((undefined8 *)(lVar14 + 0x10),uVar15);
  uVar7 = UnityEngine_Purchasing_UnityPurchasing__GenerateLegacyUnityAnalytics_58d9248();
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(uVar10,0);
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  UnityEngine_Purchasing_LegacyAnalyticsWrapper___ctor_58d4744(uVar11,uVar7,uVar10);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = UnityEngine_Application__get_persistentDataPath_582f710(0);
  uVar10 = UnityEngine_Purchasing_UnityPurchasing__GenerateUnityAnalytics_58d92d4();
  if ((lVar12 != 0) && (*(long *)(lVar12 + 0x20) != 0)) {
    UnityEngine_Purchasing_UnityPurchasing__Initialize_58d9328
              (param_1,lVar12,uVar15,uVar7,uVar10,uVar11,
               *(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x28),lVar14);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

