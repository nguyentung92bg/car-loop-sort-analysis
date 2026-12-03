/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$SetOpenSource
void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__SetOpenSource (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, System_Nullable_ExtraLifePanel_ExtraLifePanelOpenSource__o openSource, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$SetOpenSource
   void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__SetOpenSource
   (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this,
   System_Nullable_ExtraLifePanel_ExtraLifePanelOpenSource__o openSource, const MethodInfo* method);
    */

void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__SetOpenSource_2b9ea88
               (long param_1,ulong param_2)

{
  undefined *puVar1;
  undefined8 uStack_28;
  
                    /* try { // try from 02c9ea88 to 02d9eb0f has its CatchHandler @ 02c9eef4 */
  puVar1 = PTR_DAT_0607adb8;
  if ((bRam000000000646eec7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080e98);
    FUN_028c25b8(PTR_DAT_0607adb8);
    bRam000000000646eec7 = 1;
  }
  uStack_28 = 0;
  System_Nullable_Int32Enum____ctor_37d5a58(&uStack_28,param_2 >> 0x20,*(undefined8 *)puVar1);
  *(undefined8 *)(param_1 + 0x114) = uStack_28;
  return;
}

