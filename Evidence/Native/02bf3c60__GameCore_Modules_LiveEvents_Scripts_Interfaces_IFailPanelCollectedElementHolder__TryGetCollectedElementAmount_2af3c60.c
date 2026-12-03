/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.IFailPanelCollectedElementHolder$$TryGetCollectedElementAmount
bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_IFailPanelCollectedElementHolder__TryGetCollectedElementAmount (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IFailPanelCollectedElementHolder_o* __this, int32_t* amount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Interfaces.IFailPanelCollectedElementHolder$$TryGetCollectedElementAmount
   bool 
   _GameCore_Modules_LiveEvents_Scripts_Interfaces_IFailPanelCollectedElementHolder__TryGetCollectedElementAmount
   (_GameCore_Modules_LiveEvents_Scripts_Interfaces_IFailPanelCollectedElementHolder_o* __this,
   int32_t* amount, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_IFailPanelCollectedElementHolder__TryGetCollectedElementAmount_2af3c60
               (long *param_1,int *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined1 auVar8 [16];
  
  puVar1 = PTR_DAT_0607d850;
  if ((bRam000000000646e8dc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d850);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646e8dc = 1;
  }
  lVar5 = *param_1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_02bf3cf4;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02bf3cf4:
  plVar4 = (long *)(*(code *)*puVar3)(param_1,puVar3[1]);
  puVar1 = PTR_DAT_06072490;
  if (plVar4 != (long *)0x0) {
    auVar8 = (**(code **)(*plVar4 + 0x188))(plVar4,*(undefined8 *)(*plVar4 + 400));
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar2 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetCollectableItemAmount_2ba955c
                      (auVar8._0_8_,auVar8._8_8_,0,0);
    *param_2 = iVar2;
    return 0 < iVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

