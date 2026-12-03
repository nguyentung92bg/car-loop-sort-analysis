/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$MoveMatchPriorityToEnd
void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__MoveMatchPriorityToEnd (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, int32_t cellIndex, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$MoveMatchPriorityToEnd
   void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__MoveMatchPriorityToEnd
   (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, int32_t cellIndex,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__MoveMatchPriorityToEnd_2925e1c
               (long param_1,int param_2,undefined8 param_3)

{
  ulong *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  
  if ((bRam000000000646d927 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060736c8);
                    /* try { // try from 02a25e4c to 02b25e4f has its CatchHandler @ 02a25ee8 */
                    /* try { // try from 02a25e50 to 02b25f07 has its CatchHandler @ 02a25dac */
    FUN_028c25b8(PTR_DAT_060734e8);
    FUN_028c25b8(PTR_DAT_060734e0);
    FUN_028c25b8(PTR_DAT_060734d0);
    FUN_028c25b8(PTR_DAT_060734d8);
    FUN_028c25b8(PTR_DAT_06073778);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d927 = 1;
  }
  puVar7 = PTR_DAT_0606d8f8;
  if (*(long *)(param_1 + 0x48) != 0) {
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = UnityEngine_Object__op_Equality_58695f4(param_3,0,0);
    if ((uVar8 & 1) == 0) {
      lVar9 = *(long *)(param_1 + 0x48);
      if (lVar9 != 0) {
        iVar6 = *(int *)(lVar9 + 0x18) + -1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a25e4c with catch @ 02a25ee8
                        */
        if (param_2 <= iVar6) {
          iVar6 = param_2;
        }
        iVar2 = 0;
        if (-1 < param_2) {
          iVar2 = iVar6;
        }
        lVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar9,iVar2,*(undefined8 *)PTR_DAT_060734d8);
        if ((lVar9 != 0) && (lVar9 = *(long *)(lVar9 + 0x30), lVar9 != 0)) {
          if (*(int *)(lVar9 + 0x18) < 2) {
            return;
          }
          uVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                             (lVar9,*(int *)(lVar9 + 0x18) + -1,*(undefined8 *)PTR_DAT_06073778);
          if (*(int *)(*(long *)puVar7 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar7);
          }
          uVar8 = UnityEngine_Object__op_Equality_58695f4(uVar10,param_3,0);
          if ((uVar8 & 1) != 0) {
            return;
          }
          uVar8 = System_Collections_Generic_List_object___Remove_35b4ea8
                            (lVar9,param_3,*(undefined8 *)PTR_DAT_060734e8);
          if ((uVar8 & 1) == 0) {
            return;
          }
          lVar12 = *(long *)(lVar9 + 0x10);
          lVar13 = *(long *)PTR_DAT_060736c8;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (lVar12 != 0) {
            uVar3 = *(uint *)(lVar9 + 0x18);
            if (uVar3 < *(uint *)(lVar12 + 0x18)) {
              *(uint *)(lVar9 + 0x18) = uVar3 + 1;
              puVar11 = (undefined8 *)(lVar12 + (long)(int)uVar3 * 8 + 0x20);
              *puVar11 = param_3;
            }
            else {
              uVar3 = *(uint *)(lVar9 + 0x18);
              System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                        (lVar9,uVar3 + 1,
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0)
                                                        + 0x70) + 0x20) + 0xc0) + 0x78));
              lVar12 = *(long *)(lVar9 + 0x10);
              *(uint *)(lVar9 + 0x18) = uVar3 + 1;
              if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if (*(uint *)(lVar12 + 0x18) <= uVar3) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              puVar11 = (undefined8 *)(lVar12 + (long)(int)uVar3 * 8 + 0x20);
              *puVar11 = param_3;
            }
            if (iRam0000000006698fc8 != 0) {
              puVar1 = (ulong *)(((ulong)puVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
              do {
                cVar4 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                if (bVar5) {
                  *puVar1 = *puVar1 | 1L << ((ulong)puVar11 >> 0xc & 0x3f);
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
            }
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

