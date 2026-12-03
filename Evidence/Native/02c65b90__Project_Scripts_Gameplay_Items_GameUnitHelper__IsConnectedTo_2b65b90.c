/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitHelper$$IsConnectedTo
bool _Project_Scripts_Gameplay_Items_GameUnitHelper__IsConnectedTo (_Project_Scripts_Gameplay_Items_GameUnit_o* unit, int32_t direction, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitHelper$$IsConnectedTo
   bool _Project_Scripts_Gameplay_Items_GameUnitHelper__IsConnectedTo
   (_Project_Scripts_Gameplay_Items_GameUnit_o* unit, int32_t direction, const MethodInfo* method);
    */

uint _Project_Scripts_Gameplay_Items_GameUnitHelper__IsConnectedTo_2b65b90
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined4 uStack_34;
  
  if ((bRam000000000646ecb2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071778);
    FUN_028c25b8(PTR_DAT_06071780);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607fd10);
    FUN_028c25b8(PTR_DAT_06071820);
    bRam000000000646ecb2 = 1;
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar5 = (long *)_Project_Scripts_Gameplay_Items_GameUnit__GetState_object__3156ac8
                             (param_1,*(undefined8 *)PTR_DAT_0607fd10);
  puVar2 = PTR_DAT_06071778;
  puVar1 = PTR_DAT_060711c8;
  uVar4 = 0;
  if (plVar5 != (long *)0x0) {
    lVar8 = *plVar5;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06071820) {
          puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02c65c7c;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_06071820,0);
LAB_02c65c7c:
    puVar3 = PTR_DAT_06071780;
    uStack_34 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    uVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_34);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar7,param_2,*(undefined8 *)puVar3);
  }
  return uVar4 & 1;
}

