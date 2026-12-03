/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$UpdateInAppPurchaseData
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__UpdateInAppPurchaseData (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_String_o* universalID, System_String_o* platformID, float priceCoefficient, System_String_o* orderID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$UpdateInAppPurchaseData
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__UpdateInAppPurchaseData
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_String_o*
   universalID, System_String_o* platformID, float priceCoefficient, System_String_o* orderID, const
   MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__UpdateInAppPurchaseData_29d264c
               (undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  
  puVar3 = PTR_DAT_06075d08;
  if ((bRam000000000646df82 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06075d08);
    FUN_028c25b8(PTR_DAT_06078260);
    FUN_028c25b8(PTR_DAT_06078268);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646df82 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_PurchaseHistory_29c5724
                    ();
  puVar3 = PTR_DAT_060710f8;
  if (lVar5 != 0) {
    lVar5 = *(long *)(lVar5 + 0x10);
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06072e90);
    }
    uVar6 = System_DateTime__get_UtcNow_4e937d0(0);
    puVar2 = PTR_DAT_06078268;
    if (**(long **)(*(long *)puVar3 + 0xb8) != 0) {
      uVar12 = *(undefined8 *)(param_2 + 0x88);
      uVar4 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4
                        (**(long **)(*(long *)puVar3 + 0xb8),0);
      uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      _GameCore_Modules_Purchase_Scripts_Purchase___ctor_29bc720
                (param_1,uVar7,param_3,param_4,uVar6,param_5,uVar12,uVar4);
      if (lVar5 != 0) {
        lVar10 = *(long *)(lVar5 + 0x10);
        lVar11 = *(long *)PTR_DAT_06078260;
        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
        if (lVar10 != 0) {
          uVar1 = *(uint *)(lVar5 + 0x18);
          if (uVar1 < *(uint *)(lVar10 + 0x18)) {
            *(uint *)(lVar5 + 0x18) = uVar1 + 1;
            puVar8 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
            *puVar8 = uVar7;
            thunk_FUN_028d9024(puVar8,uVar7);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar5,uVar7,
                       *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
          }
          puVar3 = PTR_DAT_06075d08;
          if ((bRam000000000646df83 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06075d08);
            FUN_028c25b8(PTR_DAT_06070ee8);
            FUN_028c25b8(PTR_DAT_06071070);
            FUN_028c25b8(PTR_DAT_06077c30);
            bRam000000000646df83 = 1;
          }
          puVar2 = PTR_DAT_06070ee8;
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          puVar3 = PTR_DAT_06071070;
          uVar6 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_PurchaseHistory_29c5724
                            ();
          uVar7 = _GameCore_Scripts_Utilities_Serialization_SerializationSettings__IgnoreDefaultAndNullValueHandling_2d076bc
                            (0);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar2);
          }
          puVar2 = PTR_DAT_06077c30;
          uVar6 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(uVar6,uVar7,0);
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar3);
          }
          uVar7 = *(undefined8 *)puVar2;
          if (pcRam0000000006480490 == (code *)0x0) {
            pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar6,0);
          }
          uVar9 = (*pcRam0000000006480490)(uVar7,uVar6);
          if ((uVar9 & 1) != 0) {
            return;
          }
          thunk_FUN_0284d920(PTR_DAT_060dff38);
          uVar6 = thunk_FUN_0287a350();
          uVar7 = thunk_FUN_0284d920(PTR_DAT_060dff40);
          UnityEngine_PlayerPrefsException___ctor_586262c(uVar6,uVar7);
          uVar7 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar6,uVar7);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

