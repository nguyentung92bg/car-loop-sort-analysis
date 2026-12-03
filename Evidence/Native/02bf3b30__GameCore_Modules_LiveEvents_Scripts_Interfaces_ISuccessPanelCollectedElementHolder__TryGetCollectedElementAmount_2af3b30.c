/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Interfaces.ISuccessPanelCollectedElementHolder$$TryGetCollectedElementAmount
bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_ISuccessPanelCollectedElementHolder__TryGetCollectedElementAmount (_GameCore_Modules_LiveEvents_Scripts_Interfaces_ISuccessPanelCollectedElementHolder_o* __this, int32_t* amount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.Interfaces.ISuccessPanelCollectedElementHolder$$TryGetCollectedElementAmount
   bool 
   _GameCore_Modules_LiveEvents_Scripts_Interfaces_ISuccessPanelCollectedElementHolder__TryGetCollectedElementAmount
   (_GameCore_Modules_LiveEvents_Scripts_Interfaces_ISuccessPanelCollectedElementHolder_o* __this,
   int32_t* amount, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_Scripts_Interfaces_ISuccessPanelCollectedElementHolder__TryGetCollectedElementAmount_2af3b30
               (long *param_1,int *param_2)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  puVar1 = PTR_DAT_060710f8;
  if ((bRam000000000646e8db & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d848);
    FUN_028c25b8(PTR_DAT_0607d850);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646e8db = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    lVar5 = *param_1;
    lVar8 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x28);
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0607d850) {
          puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_02bf3bec;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607d850,0);
LAB_02bf3bec:
    plVar4 = (long *)(*(code *)*puVar3)(param_1,puVar3[1]);
    if (plVar4 != (long *)0x0) {
      auVar9 = (**(code **)(*plVar4 + 0x188))(plVar4,*(undefined8 *)(*plVar4 + 400));
      if (lVar8 != 0) {
        uVar6 = System_Collections_Generic_Dictionary_ItemID__int___TryGetValue_47076d0
                          (lVar8,auVar9._0_8_,auVar9._8_8_,param_2,*(undefined8 *)PTR_DAT_0607d848);
        if ((uVar6 & 1) == 0) {
          bVar2 = false;
        }
        else {
          bVar2 = 0 < *param_2;
        }
        return bVar2;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

