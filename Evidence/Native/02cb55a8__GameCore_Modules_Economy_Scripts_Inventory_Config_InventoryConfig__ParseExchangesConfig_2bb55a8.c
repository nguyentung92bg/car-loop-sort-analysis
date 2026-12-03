/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Config.InventoryConfig$$ParseExchangesConfig
void _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig__ParseExchangesConfig (_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Config.InventoryConfig$$ParseExchangesConfig
   void _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig__ParseExchangesConfig
   (_GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Config_InventoryConfig__ParseExchangesConfig_2bb55a8
               (void)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06071038;
  if ((bRam000000000646efca & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06081740);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06070ef0);
    FUN_028c25b8(PTR_DAT_06081748);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06081750);
    FUN_028c25b8(PTR_DAT_06081758);
    FUN_028c25b8(PTR_DAT_06081760);
    FUN_028c25b8(PTR_DAT_06081768);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_060759f8);
    bRam000000000646efca = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar2 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                      (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_060759f8,0,
                       *(undefined8 *)PTR_DAT_06073050);
    uVar3 = System_String__IsNullOrEmpty_4d38190(uVar2,0);
    if ((uVar3 & 1) != 0) {
      return;
    }
    plVar4 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06070ef0,2);
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081768);
    _GameCore_Scripts_Utilities_Serialization_SOConverter_object____ctor_3990434
              (lVar5,*(undefined8 *)PTR_DAT_06081750);
    if (plVar4 != (long *)0x0) {
      if ((lVar5 != 0) &&
         (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0)) {
LAB_02cb5874:
        uVar2 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar2,0);
      }
      if ((int)plVar4[3] != 0) {
        plVar4[4] = lVar5;
        thunk_FUN_028d9024(plVar4 + 4,lVar5);
        lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081760);
        _GameCore_Scripts_Utilities_Serialization_SOConverter_object____ctor_3990434
                  (lVar5,*(undefined8 *)PTR_DAT_06081758);
        if ((lVar5 != 0) &&
           (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0))
        goto LAB_02cb5874;
        if (1 < *(uint *)(plVar4 + 3)) {
          plVar4[5] = lVar5;
          thunk_FUN_028d9024(plVar4 + 5,lVar5);
          if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar5 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                            (uVar2,plVar4,*(undefined8 *)PTR_DAT_06081740);
          if (lVar5 == 0) {
            return;
          }
          if (*(long *)(lVar5 + 0x18) == 0) {
            return;
          }
          uStack_28 = 0;
          System_Nullable_int____ctor_37d569c
                    (&uStack_28,*(undefined4 *)(*(long *)(lVar5 + 0x18) + 0x18),
                     *(undefined8 *)PTR_DAT_0606d978);
          puVar1 = PTR_DAT_06072490;
          if ((char)uStack_28 == '\0') {
            return;
          }
          if (uStack_28._4_4_ < 1) {
            return;
          }
          if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646f076 == '\0') {
            FUN_028c25b8(PTR_DAT_06072490);
            cRam000000000646f076 = '\x01';
          }
          lVar6 = *(long *)puVar1;
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar6 = *(long *)puVar1;
          }
          plVar4 = (long *)(*(long *)(lVar6 + 0xb8) + 8);
          *plVar4 = lVar5;
          thunk_FUN_028d9024(plVar4,lVar5);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

