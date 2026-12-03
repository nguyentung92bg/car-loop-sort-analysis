/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_CurrentTemplate
_GameCore_Modules_LiveEvents_CoinRush_Scripts_Templates_Template_o* _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_CurrentTemplate
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_Templates_Template_o*
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CurrentTemplate_2b11e58
               (long *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  int *piVar3;
  long lVar4;
  
  if ((bRam000000000646e9d3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df78);
    bRam000000000646e9d3 = 1;
  }
  lVar4 = param_1[7];
  if (lVar4 == 0) {
    lVar4 = *param_1;
    uVar2 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar2 != 0) {
      piVar3 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar3 + -2) == *(long *)PTR_DAT_0607df78) {
          puVar1 = (undefined8 *)(lVar4 + (long)(*piVar3 + 1) * 0x10 + 0x138);
          goto LAB_02c11ee8;
        }
        uVar2 = uVar2 - 1;
        piVar3 = piVar3 + 4;
      } while (uVar2 != 0);
    }
    puVar1 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607df78,1);
LAB_02c11ee8:
    lVar4 = (*(code *)*puVar1)(param_1,puVar1[1]);
    param_1[7] = lVar4;
    thunk_FUN_028d9024(param_1 + 7,lVar4);
  }
  return lVar4;
}

