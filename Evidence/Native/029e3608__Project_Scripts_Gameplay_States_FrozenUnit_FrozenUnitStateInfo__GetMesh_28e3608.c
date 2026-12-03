/* IL2CPP: _Project.Scripts.Gameplay.States.FrozenUnit.FrozenUnitStateInfo$$GetMesh
UnityEngine_Mesh_o* _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnitStateInfo__GetMesh (_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnitStateInfo_o* __this, System_Collections_Generic_List_GameUnitState__o* unitStates, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.FrozenUnit.FrozenUnitStateInfo$$GetMesh
   UnityEngine_Mesh_o* _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnitStateInfo__GetMesh
   (_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnitStateInfo_o* __this,
   System_Collections_Generic_List_GameUnitState__o* unitStates, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnitStateInfo__GetMesh_28e3608
          (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  
  puVar1 = PTR_DAT_06071ea8;
  if ((bRam000000000646d6ba & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060714f0);
    FUN_028c25b8(PTR_DAT_060714f8);
    FUN_028c25b8(PTR_DAT_06071eb0);
    FUN_028c25b8(PTR_DAT_06071ea8);
    bRam000000000646d6ba = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 != 0) {
    *(long *)(lVar4 + 0x10) = param_1;
    thunk_FUN_028d9024((long *)(lVar4 + 0x10),param_1);
    *(undefined4 *)(lVar4 + 0x18) = 0;
    puVar3 = PTR_DAT_06071eb0;
    puVar2 = PTR_DAT_060714f8;
    puVar1 = PTR_DAT_060714f0;
    lVar6 = *(long *)(param_1 + 0x30);
    if (lVar6 != 0) {
      iVar7 = 0;
      do {
        iVar8 = (int)*(undefined8 *)(lVar6 + 0x18);
        if (iVar8 <= iVar7) {
          if (iVar8 == 0) {
LAB_029e3780:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
LAB_029e375c:
          if (*(long *)(lVar6 + 0x20) != 0) {
            return *(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x18);
          }
          break;
        }
        lVar6 = *(long *)(lVar4 + 0x20);
        if (lVar6 == 0) {
          lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
          System_Predicate_object____ctor_3873ed0(lVar6,lVar4,*(undefined8 *)puVar3,0);
          *(long *)(lVar4 + 0x20) = lVar6;
          thunk_FUN_028d9024((long *)(lVar4 + 0x20),lVar6);
        }
        if (param_2 == 0) break;
        uVar5 = System_Collections_Generic_List_object___Exists_35b3e1c
                          (param_2,lVar6,*(undefined8 *)puVar1);
        if ((uVar5 & 1) != 0) {
          lVar6 = *(long *)(param_1 + 0x30);
          if (lVar6 != 0) {
            if (*(uint *)(lVar6 + 0x18) <= *(uint *)(lVar4 + 0x18)) goto LAB_029e3780;
            lVar6 = lVar6 + (long)(int)*(uint *)(lVar4 + 0x18) * 8;
            goto LAB_029e375c;
          }
          break;
        }
        iVar7 = *(int *)(lVar4 + 0x18) + 1;
        *(int *)(lVar4 + 0x18) = iVar7;
        lVar6 = *(long *)(param_1 + 0x30);
      } while (lVar6 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

