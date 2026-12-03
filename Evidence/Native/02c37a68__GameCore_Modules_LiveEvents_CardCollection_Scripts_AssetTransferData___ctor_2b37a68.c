/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.AssetTransferData$$.ctor
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData___ctor (_GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.AssetTransferData$$.ctor
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData___ctor
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData___ctor_2b37a68(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  puVar4 = PTR_DAT_0607ec78;
  puVar3 = PTR_DAT_0607ec70;
  puVar2 = PTR_DAT_0606f978;
  puVar1 = PTR_DAT_0606f970;
                    /* try { // try from 02c37a88 to 02d37b57 has its CatchHandler @ 02c37a88
                       catch() { ... } // from try @ 02c37a88 with catch @ 02c37a88
                       catch() { ... } // from try @ 02c37bf8 with catch @ 02c37a88
                       catch() { ... } // from try @ 02c37c34 with catch @ 02c37a88
                       catch() { ... } // from try @ 02c37c64 with catch @ 02c37a88
                       catch() { ... } // from try @ 02c37c94 with catch @ 02c37a88 */
  if ((bRam000000000646eb43 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_0607ec78);
    FUN_028c25b8(PTR_DAT_0606f970);
    FUN_028c25b8(PTR_DAT_0607ec70);
    bRam000000000646eb43 = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_int____ctor_358ace8(uVar5,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x30) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x30),uVar5);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar5,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x38) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x38),uVar5);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_1;
  return auVar6;
}

