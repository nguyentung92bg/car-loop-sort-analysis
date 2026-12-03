/* IL2CPP: _GameCore.Modules.Purchase.Scripts.GooglePurchaseData$$.ctor
void _GameCore_Modules_Purchase_Scripts_GooglePurchaseData___ctor (_GameCore_Modules_Purchase_Scripts_GooglePurchaseData_o* __this, System_String_o* receipt, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.GooglePurchaseData$$.ctor
   void _GameCore_Modules_Purchase_Scripts_GooglePurchaseData___ctor
   (_GameCore_Modules_Purchase_Scripts_GooglePurchaseData_o* __this, System_String_o* receipt, const
   MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_GooglePurchaseData___ctor_29bb288
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined8 auStack_c0 [9];
  undefined1 auStack_78 [72];
  
  puVar1 = PTR_DAT_06070ee8;
  if ((bRam000000000646de9f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077778);
    FUN_028c25b8(PTR_DAT_06077780);
    FUN_028c25b8(PTR_DAT_06077788);
    FUN_028c25b8(PTR_DAT_06070ee8);
    bRam000000000646de9f = 1;
  }
  System_Object___ctor_4ef61b4(param_1,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  Newtonsoft_Json_JsonConvert__DeserializeObject_GooglePurchaseData_GooglePurchaseReceipt__3165ae4
            (auStack_c0,param_2,*(undefined8 *)PTR_DAT_06077788);
  auVar3 = Newtonsoft_Json_JsonConvert__DeserializeObject_GooglePurchaseData_GooglePurchasePayload__3165a7c
                     (auStack_c0[0],*(undefined8 *)PTR_DAT_06077780);
  uVar2 = auVar3._0_8_;
  Newtonsoft_Json_JsonConvert__DeserializeObject_GooglePurchaseData_GooglePurchaseJson__31659f0
            (auStack_c0,uVar2,*(undefined8 *)PTR_DAT_06077778);
  func_0x05c86c40(auStack_78,auStack_c0,0x48);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x10),uVar2);
  *(undefined8 *)(param_1 + 0x18) = auVar3._8_8_;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),auVar3._8_8_);
  func_0x05c86c40(param_1 + 0x20,auStack_78,0x48);
  thunk_FUN_028d9024(param_1 + 0x20,0);
  return;
}

