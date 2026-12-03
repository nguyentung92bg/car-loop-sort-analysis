/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$.ctor
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController___ctor (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$.ctor
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController___ctor
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController___ctor_2bcbb20
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_06076c40;
  puVar1 = PTR_DAT_06076c38;
                    /* try { // try from 02ccbb30 to 02dcbb5f has its CatchHandler @ 02ccbd0c */
  if ((bRam000000000646f074 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076c40);
                    /* try { // try from 02ccbb60 to 02dcbc17 has its CatchHandler @ 02ccb7c8 */
    FUN_028c25b8(PTR_DAT_06076c38);
    bRam000000000646f074 = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0xa0) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0xa0),uVar3);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

