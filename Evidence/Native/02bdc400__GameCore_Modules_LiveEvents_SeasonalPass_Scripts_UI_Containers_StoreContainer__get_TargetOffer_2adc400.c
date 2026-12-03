/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.StoreContainer$$get_TargetOffer
int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer__get_TargetOffer (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.StoreContainer$$get_TargetOffer
   int32_t
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer__get_TargetOffer
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer_o* __this, const
   MethodInfo* method); */

int _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer__get_TargetOffer_2adc400
              (long *param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  puVar2 = PTR_DAT_0607d0e8;
  if ((bRam000000000646e819 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d0e8);
    bRam000000000646e819 = 1;
  }
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar2) {
        puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 5) * 0x10 + 0x138);
        goto LAB_02bdc484;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,5);
LAB_02bdc484:
  lVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
  if (lVar5 != 0) {
    iVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetTargetPassOffer_2ab7ca8
                      (lVar5,0);
                    /* try { // try from 02bdc49c to 02cdc4a3 has its CatchHandler @ 02bdc6dc */
    iVar1 = 2;
    if (iVar3 != 4) {
      iVar1 = iVar3;
    }
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

