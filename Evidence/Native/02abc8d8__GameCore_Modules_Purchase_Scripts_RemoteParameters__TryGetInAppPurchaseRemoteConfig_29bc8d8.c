/* IL2CPP: _GameCore.Modules.Purchase.Scripts.RemoteParameters$$TryGetInAppPurchaseRemoteConfig
bool _GameCore_Modules_Purchase_Scripts_RemoteParameters__TryGetInAppPurchaseRemoteConfig (_GameCore_Modules_Purchase_Scripts_RemoteParameters_o* __this, _GameCore_Modules_Purchase_Scripts_Config_o** config, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.RemoteParameters$$TryGetInAppPurchaseRemoteConfig
   bool _GameCore_Modules_Purchase_Scripts_RemoteParameters__TryGetInAppPurchaseRemoteConfig
   (_GameCore_Modules_Purchase_Scripts_RemoteParameters_o* __this,
   _GameCore_Modules_Purchase_Scripts_Config_o** config, const MethodInfo* method); */

uint _GameCore_Modules_Purchase_Scripts_RemoteParameters__TryGetInAppPurchaseRemoteConfig_29bc8d8
               (long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_06071038;
  if ((bRam000000000646deb3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077878);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06070ef0);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06077880);
    FUN_028c25b8(PTR_DAT_06077888);
    FUN_028c25b8(PTR_DAT_06077890);
    FUN_028c25b8(PTR_DAT_06077898);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_0606e348);
    bRam000000000646deb3 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar3 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                      (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)(param_1 + 0x10),
                       **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8),
                       *(undefined8 *)PTR_DAT_06073050);
    uVar2 = System_String__IsNullOrEmpty_4d38190(uVar3,0);
    if ((uVar2 & 1) != 0) {
      uVar3 = 0;
      *param_2 = 0;
LAB_02abcae4:
      thunk_FUN_028d9024(param_2,uVar3);
      return ~uVar2 & 1;
    }
    plVar4 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06070ef0,2);
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06077890);
    _GameCore_Scripts_Utilities_Serialization_SOConverter_object____ctor_3990434
              (lVar5,*(undefined8 *)PTR_DAT_06077880);
    if (plVar4 != (long *)0x0) {
      if ((lVar5 != 0) &&
         (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0)) {
LAB_02abcb08:
        uVar3 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar3,0);
      }
      if ((int)plVar4[3] != 0) {
        plVar4[4] = lVar5;
        thunk_FUN_028d9024(plVar4 + 4,lVar5);
        lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06077898);
        _GameCore_Scripts_Utilities_Serialization_SOConverter_object____ctor_3990434
                  (lVar5,*(undefined8 *)PTR_DAT_06077888);
        if ((lVar5 != 0) &&
           (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0))
        goto LAB_02abcb08;
        if (1 < *(uint *)(plVar4 + 3)) {
          plVar4[5] = lVar5;
          thunk_FUN_028d9024(plVar4 + 5,lVar5);
          if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar3 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                            (uVar3,plVar4,*(undefined8 *)PTR_DAT_06077878);
          *param_2 = uVar3;
          goto LAB_02abcae4;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

