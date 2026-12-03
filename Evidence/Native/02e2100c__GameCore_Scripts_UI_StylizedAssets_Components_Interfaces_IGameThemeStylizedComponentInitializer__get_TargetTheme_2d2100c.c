/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.Interfaces.IGameThemeStylizedComponentInitializer$$get_TargetTheme
int32_t _GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IGameThemeStylizedComponentInitializer__get_TargetTheme (_GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IGameThemeStylizedComponentInitializer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.StylizedAssets.Components.Interfaces.IGameThemeStylizedComponentInitializer$$get_TargetTheme
   int32_t
   _GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IGameThemeStylizedComponentInitializer__get_TargetTheme
   (_GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IGameThemeStylizedComponentInitializer_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IGameThemeStylizedComponentInitializer__get_TargetTheme_2d2100c
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_0607a8b0;
  if ((bRam000000000646fbf2 & 1) == 0) {
                    /* try { // try from 02e21038 to 02f2103f has its CatchHandler @ 02e211e8 */
    FUN_028c25b8(PTR_DAT_0607a8b0);
    FUN_028c25b8(PTR_DAT_0608a030);
                    /* try { // try from 02e21048 to 02f210a7 has its CatchHandler @ 02e211f0 */
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646fbf2 = 1;
  }
  puVar1 = PTR_DAT_060710f8;
  lVar6 = *param_1;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
        puVar4 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
        goto LAB_02e210b0;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,0);
LAB_02e210b0:
  lVar6 = (*(code *)*puVar4)(param_1,puVar4[1]);
  puVar2 = PTR_DAT_0608a030;
                    /* try { // try from 02e210c4 to 02f210cb has its CatchHandler @ 02e211d4 */
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
                    /* try { // try from 02e210cc to 02f211a7 has its CatchHandler @ 02e20d70 */
    uVar3 = _GameCore_Scripts_Levels_LevelSystem__get_LevelRank_2914b60
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    uStack_28 = 0;
    uVar5 = System_Nullable_Int32Enum____ctor_37d5a58(&uStack_28,uVar3,*(undefined8 *)puVar2);
    if (lVar6 != 0) {
      _GameCore_Scripts_UI_StylizedAssets_Assets_GameTheme_StylizedAssetInitializer__GetTheme_2d21118
                (uVar5,uStack_28);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

