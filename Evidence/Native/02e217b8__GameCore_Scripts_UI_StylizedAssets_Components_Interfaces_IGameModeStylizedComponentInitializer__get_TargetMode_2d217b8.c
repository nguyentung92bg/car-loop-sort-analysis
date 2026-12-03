/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.Interfaces.IGameModeStylizedComponentInitializer$$get_TargetMode
int32_t _GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IGameModeStylizedComponentInitializer__get_TargetMode (_GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IGameModeStylizedComponentInitializer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.StylizedAssets.Components.Interfaces.IGameModeStylizedComponentInitializer$$get_TargetMode
   int32_t
   _GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IGameModeStylizedComponentInitializer__get_TargetMode
   (_GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IGameModeStylizedComponentInitializer_o*
   __this, const MethodInfo* method); */

uint _GameCore_Scripts_UI_StylizedAssets_Components_Interfaces_IGameModeStylizedComponentInitializer__get_TargetMode_2d217b8
               (long *param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
                    /* try { // try from 02e217b8 to 02f2185f has its CatchHandler @ 02e215b8 */
  puVar1 = PTR_DAT_0607ad90;
  if ((bRam000000000646fbf5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ad90);
    bRam000000000646fbf5 = 1;
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar4 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_02e21838;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02e21838:
  lVar4 = (*(code *)*puVar3)(param_1,puVar3[1]);
  puVar1 = PTR_DAT_060710f8;
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646fc05 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646fc05 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar2 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

