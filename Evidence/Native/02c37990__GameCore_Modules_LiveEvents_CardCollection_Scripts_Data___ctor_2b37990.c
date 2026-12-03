/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Data$$.ctor
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Data___ctor (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Data$$.ctor
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Data___ctor
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Data_o* __this, const MethodInfo* method);
    */

undefined1  [16]
_GameCore_Modules_LiveEvents_CardCollection_Scripts_Data___ctor_2b37990(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  puVar4 = PTR_DAT_0607ec68;
  puVar3 = PTR_DAT_0607ec60;
  puVar2 = PTR_DAT_0607ec58;
  puVar1 = PTR_DAT_0607ec50;
  if ((bRam000000000646eb3b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ec60);
    FUN_028c25b8(PTR_DAT_0607ec68);
    FUN_028c25b8(PTR_DAT_0607ec58);
    FUN_028c25b8(PTR_DAT_0607ec50);
    bRam000000000646eb3b = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_Dictionary_Int32Enum__int____ctor_46efe28(uVar5,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x58) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x58),uVar5);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData___ctor_2b37a68();
  *(undefined8 *)(param_1 + 0x78) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x78),uVar5);
  uVar5 = *(undefined8 *)puVar4;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_1;
  return auVar6;
}

