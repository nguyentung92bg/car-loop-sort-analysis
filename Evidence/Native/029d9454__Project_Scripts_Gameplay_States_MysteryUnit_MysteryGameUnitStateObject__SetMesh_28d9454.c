/* IL2CPP: _Project.Scripts.Gameplay.States.MysteryUnit.MysteryGameUnitStateObject$$SetMesh
void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryGameUnitStateObject__SetMesh (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryGameUnitStateObject_o* __this, _Project_Scripts_Gameplay_States_GameUnitState_o* state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.MysteryUnit.MysteryGameUnitStateObject$$SetMesh
   void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryGameUnitStateObject__SetMesh
   (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryGameUnitStateObject_o* __this,
   _Project_Scripts_Gameplay_States_GameUnitState_o* state, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryGameUnitStateObject__SetMesh_28d9454
               (long param_1,long *param_2)

{
  byte bVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  if ((bRam000000000646d63d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071b68);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d63d = 1;
  }
  if (param_2 == (long *)0x0) {
LAB_029d954c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar2 = (long *)(**(code **)(*param_2 + 0x218))(param_2,*(undefined8 *)(*param_2 + 0x220));
  if (plVar2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071b68 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar2 + 0x130)) &&
       (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071b68)) {
      lVar5 = plVar2[6];
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
      if ((uVar3 & 1) != 0) {
        if (*(long *)(param_1 + 0x40) != 0) {
          UnityEngine_MeshFilter__set_mesh_5847cf0(*(long *)(param_1 + 0x40),plVar2[6],0);
          lVar5 = *(long *)(param_1 + 0x38);
          if (lVar5 != 0) {
            lVar4 = plVar2[7];
            if (pcRam000000000647f808 == (code *)0x0) {
              pcRam000000000647f808 = (code *)FUN_028c257c(&UNK_0127f4ed);
            }
                    /* WARNING: Could not recover jumptable at 0x05943408. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam000000000647f808)(lVar5,lVar4);
            return;
          }
        }
        goto LAB_029d954c;
      }
    }
  }
  return;
}

