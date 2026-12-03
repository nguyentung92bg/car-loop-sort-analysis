/* IL2CPP: _GameCore.Scripts.UI.CustomElements.DynamicGridLayoutGroup$$RebuildAsync
void _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup__RebuildAsync (_GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup_o* __this, int32_t elementsCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.DynamicGridLayoutGroup$$RebuildAsync
   void _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup__RebuildAsync
   (_GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup_o* __this, int32_t elementsCount,
   const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup__RebuildAsync_28feff8
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06072670;
                    /* try { // try from 029ff008 to 02aff03f has its CatchHandler @ 029ff0dc */
  if ((bRam000000000646d7be & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072670);
    bRam000000000646d7be = 1;
  }
                    /* try { // try from 029ff040 to 02aff103 has its CatchHandler @ 029feb20 */
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create_4de269c(&uStack_a0,0);
  uStack_70 = uStack_98;
  uStack_78 = uStack_a0;
  uStack_60 = uStack_88;
  uStack_68 = uStack_90;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_58 = param_1;
  thunk_FUN_028d9024(&uStack_58,param_1);
  uStack_50 = CONCAT44(uStack_50._4_4_,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_DynamicGridLayoutGroup__RebuildAsync_d__3__30ed8c4
            ((ulong)&uStack_80 | 8,&uStack_80,*(undefined8 *)puVar1);
  return;
}

