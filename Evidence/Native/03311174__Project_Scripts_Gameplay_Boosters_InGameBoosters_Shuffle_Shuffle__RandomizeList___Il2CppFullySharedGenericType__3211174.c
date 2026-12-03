/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$RandomizeList<__Il2CppFullySharedGenericType>
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__RandomizeList___Il2CppFullySharedGenericType_ (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, System_Collections_Generic_List_T__o* list, const MethodInfo_3211174* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$RandomizeList<__Il2CppFullySharedGenericType>
   void 
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__RandomizeList___Il2CppFullySharedGenericType_
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this,
   System_Collections_Generic_List_T__o* list, const MethodInfo_3211174* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__RandomizeList___Il2CppFullySharedGenericType__3211174
               (undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  long alStack_c0 [4];
  long lStack_a0;
  undefined8 *puStack_98;
  long lStack_90;
  long lStack_88;
  uint *puStack_80;
  undefined8 *puStack_78;
  uint uStack_6c;
  long lStack_68;
  
  alStack_c0[0] = tpidr_el0;
  lStack_68 = *(long *)(alStack_c0[0] + 0x28);
  lVar10 = *(long *)(param_3 + 0x38);
  if (lVar10 == 0) {
    FUN_028afdac(param_3);
    lVar10 = *(long *)(param_3 + 0x38);
  }
  uVar8 = (ulong)*(uint *)(*(long *)(lVar10 + 0x18) + 0xfc);
  uVar11 = uVar8 + 0xf & 0x1fffffff0;
  alStack_c0[3] = (long)alStack_c0 - uVar11;
  alStack_c0[1] = alStack_c0[3] - uVar11;
  lStack_90 = alStack_c0[1] - uVar11;
  puStack_98 = (undefined8 *)(lStack_90 - uVar11);
  lStack_a0 = (long)puStack_98 - uVar11;
  puVar9 = (undefined8 *)(lStack_a0 - uVar11);
  lVar5 = (long)puVar9 - uVar11;
  alStack_c0[2] = lVar5;
  func_0x05c86c90(lVar5,0,uVar8);
  lStack_88 = lVar5 - uVar11;
  func_0x05c86c90(lStack_88,0,uVar8);
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = (*(code *)**(undefined8 **)(lVar10 + 8))(param_2);
  iVar1 = uVar3 - 1;
  while (0 < iVar1) {
    uVar2 = uVar3 - 1;
    uVar4 = UnityEngine_Random__Range_58631a8(0,uVar3,0);
    lVar10 = alStack_c0[3];
    puVar6 = *(undefined8 **)(*(long *)(param_3 + 0x38) + 0x10);
    puStack_80 = &uStack_6c;
    puStack_78 = (undefined8 *)alStack_c0[3];
    uStack_6c = uVar4;
    (*(code *)puVar6[2])(*puVar6,puVar6,param_2,&puStack_80,alStack_c0[3]);
    lVar5 = alStack_c0[2];
    func_0x05c86c40(alStack_c0[2],lVar10,uVar8);
    lVar10 = alStack_c0[1];
    puVar6 = *(undefined8 **)(*(long *)(param_3 + 0x38) + 0x10);
    puStack_78 = (undefined8 *)alStack_c0[1];
    puStack_80 = &uStack_6c;
    uStack_6c = uVar2;
    (*(code *)puVar6[2])(*puVar6,puVar6,param_2,&puStack_80,alStack_c0[1]);
    func_0x05c86c40(lStack_88,lVar10,uVar8);
    lVar10 = lStack_90;
    func_0x05c86c40(lStack_90,lVar5,uVar8);
    puVar6 = puStack_98;
    func_0x05c86c40(puStack_98,lVar10,uVar8);
    if (-1 < *(int *)(*(long *)(*(long *)(param_3 + 0x38) + 0x18) + 0x28)) {
      puVar6 = (undefined8 *)*puVar6;
    }
    puVar7 = *(undefined8 **)(*(long *)(param_3 + 0x38) + 0x20);
    puStack_80 = &uStack_6c;
    puStack_78 = puVar6;
    uStack_6c = uVar2;
    (*(code *)puVar7[2])(*puVar7,puVar7,param_2,&puStack_80);
    lVar10 = lStack_a0;
    func_0x05c86c40(lStack_a0,lStack_88,uVar8);
    func_0x05c86c40(puVar9,lVar10,uVar8);
    puVar6 = *(undefined8 **)(*(long *)(param_3 + 0x38) + 0x20);
    puStack_78 = puVar9;
    if (-1 < *(int *)(*(long *)(*(long *)(param_3 + 0x38) + 0x18) + 0x28)) {
      puStack_78 = (undefined8 *)*puVar9;
    }
    puStack_80 = &uStack_6c;
    uStack_6c = uVar4;
    (*(code *)puVar6[2])(*puVar6,puVar6,param_2,&puStack_80);
    iVar1 = uVar3 - 2;
    uVar3 = uVar2;
  }
  if (*(long *)(alStack_c0[0] + 0x28) == lStack_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

