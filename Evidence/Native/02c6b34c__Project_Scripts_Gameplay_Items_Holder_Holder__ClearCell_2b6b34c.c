/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$ClearCell
void _Project_Scripts_Gameplay_Items_Holder_Holder__ClearCell (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$ClearCell
   void _Project_Scripts_Gameplay_Items_Holder_Holder__ClearCell
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t index, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__ClearCell_2b6b34c
               (undefined8 param_1,undefined4 param_2)

{
  ulong *puVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  
  if ((bRam000000000646ece1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fca0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ece1 = 1;
  }
  lVar5 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetCell_2b6a758(param_1,param_2);
  if (lVar5 != 0) {
    plVar7 = (long *)(lVar5 + 0x20);
    lVar5 = *plVar7;
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = UnityEngine_Object__op_Inequality_58688bc(lVar5,0,0);
    if ((uVar6 & 1) == 0) {
      return;
    }
    if ((*plVar7 != 0) && (lVar5 = *(long *)(*plVar7 + 0x58), lVar5 != 0)) {
      iVar2 = *(int *)(lVar5 + 0x18);
      *(undefined4 *)(lVar5 + 0x18) = 0;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (0 < iVar2) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar5 + 0x10),0,iVar2,0);
      }
      *plVar7 = 0;
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)plVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar4) {
            *puVar1 = *puVar1 | 1L << ((ulong)plVar7 >> 0xc & 0x3f);
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

