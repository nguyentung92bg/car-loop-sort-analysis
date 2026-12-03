/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$UnbindBoxFromCell
void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__UnbindBoxFromCell (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, int32_t cellIndex, _Project_Scripts_Gameplay_Items_Holder_Holder_o* box, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$UnbindBoxFromCell
   void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__UnbindBoxFromCell
   (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, int32_t cellIndex,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* box, const MethodInfo* method); */

ulong _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__UnbindBoxFromCell_291f3b0
                (ulong param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  
  uVar5 = param_1;
  if ((bRam000000000646d926 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060734e8);
    FUN_028c25b8(PTR_DAT_060734d0);
    FUN_028c25b8(PTR_DAT_060734d8);
    uVar5 = FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d926 = 1;
  }
  if (*(long *)(param_1 + 0x48) != 0) {
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = UnityEngine_Object__op_Equality_58695f4(param_3,0,0);
    if ((uVar5 & 1) == 0) {
      lVar6 = *(long *)(param_1 + 0x48);
      if (lVar6 != 0) {
        iVar2 = *(int *)(lVar6 + 0x18) + -1;
        if (param_2 <= iVar2) {
          iVar2 = param_2;
        }
        iVar1 = 0;
        if (-1 < param_2) {
          iVar1 = iVar2;
        }
        lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar6,iVar1,*(undefined8 *)PTR_DAT_060734d8);
        puVar3 = PTR_DAT_060734e8;
        if ((lVar6 != 0) && (*(long *)(lVar6 + 0x28) != 0)) {
          System_Collections_Generic_List_object___Remove_35b4ea8
                    (*(long *)(lVar6 + 0x28),param_3,*(undefined8 *)PTR_DAT_060734e8);
          lVar6 = *(long *)(lVar6 + 0x30);
          if (lVar6 != 0) {
            uVar4 = System_Array__IndexOf_object__32d529c
                              (*(undefined8 *)(lVar6 + 0x10),param_3,0,*(undefined4 *)(lVar6 + 0x18)
                               ,*(undefined8 *)
                                 (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)puVar3
                                                                                   + 0x20) + 0xc0) +
                                                               0xd0) + 0x20) + 0xc0) + 0x158));
            if (-1 < (int)uVar4) {
              System_Collections_Generic_List_object___RemoveAt_35b5154(lVar6,uVar4);
            }
            return (ulong)(~uVar4 >> 0x1f);
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return uVar5;
}

