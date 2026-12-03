/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.UI.FeatureBar$$.ctor
void _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar___ctor (_GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.UI.FeatureBar$$.ctor
   void _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar___ctor
   (_GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Modules_FeatureItem_Scripts_UI_FeatureBar___ctor_2b8aa8c(ulong param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
                    /* try { // try from 02c8aa94 to 02d8aaa7 has its CatchHandler @ 02c8afbc */
  *(undefined1 *)(param_1 + 0x20) = 1;
  *(undefined8 *)(param_1 + 0x24) = 0x63f000000;
  *(undefined1 *)(param_1 + 0x88) = 1;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  return auVar2;
}

