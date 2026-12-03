/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$Initialize
void _Project_Scripts_Gameplay_Items_Holder_Holder__Initialize (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Data_HolderData_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$Initialize
   void _Project_Scripts_Gameplay_Items_Holder_Holder__Initialize
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Data_HolderData_o*
   data, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__Initialize_2b6d48c(long *param_1,long param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  undefined8 uVar14;
  
  puVar4 = PTR_DAT_06079b40;
  if ((bRam000000000646ed02 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739f8);
    FUN_028c25b8(PTR_DAT_0607fef0);
    FUN_028c25b8(PTR_DAT_06079b40);
    FUN_028c25b8(PTR_DAT_060717b8);
    FUN_028c25b8(PTR_DAT_06071420);
    FUN_028c25b8(PTR_DAT_06075e58);
    bRam000000000646ed02 = 1;
  }
  param_1[0x10] = param_2;
  thunk_FUN_028d9024(param_1 + 0x10,param_2);
  _Project_Scripts_Gameplay_Items_Holder_Holder__InitializeCells_2b6a8cc(param_1,param_2);
  (**(code **)(*param_1 + 0x2a8))(param_1,param_2,*(undefined8 *)(*param_1 + 0x2b0));
  plVar7 = (long *)thunk_FUN_0287a254(param_1,*(undefined8 *)puVar4);
  if (plVar7 != (long *)0x0) {
    lVar11 = *plVar7;
    lVar10 = *(long *)puVar4;
    uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == lVar10) {
          puVar8 = (undefined8 *)(lVar11 + (long)(*piVar13 + 6) * 0x10 + 0x138);
          goto LAB_02c6d59c;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,lVar10,6);
LAB_02c6d59c:
    (*(code *)*puVar8)(plVar7,puVar8[1]);
  }
  puVar4 = PTR_DAT_06071420;
  if (param_2 != 0) {
    (**(code **)(*param_1 + 0x2b8))
              (param_1,*(undefined8 *)(param_2 + 0x38),*(undefined8 *)(*param_1 + 0x2c0));
    lVar10 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                       (*(undefined8 *)puVar4);
    if (lVar10 != 0) {
      _Project_Scripts_Gameplay_States_StatesHelper__TryToActivateCurrentState_object__321b7b0
                (lVar10,param_1,*(undefined8 *)PTR_DAT_06075e58);
      (**(code **)(*param_1 + 0x3c8))(param_1,*(undefined8 *)(*param_1 + 0x3d0));
      if ((int)param_1[10] != 2) {
        lVar10 = param_1[0xb];
        *(undefined4 *)(param_1 + 10) = 2;
        if (lVar10 != 0) {
          (**(code **)(lVar10 + 0x18))
                    (*(undefined8 *)(lVar10 + 0x40),2,*(undefined8 *)(lVar10 + 0x28));
        }
      }
      puVar4 = PTR_DAT_060717b8;
                    /* try { // try from 02c6d640 to 02d6d737 has its CatchHandler @ 02c6d640
                       catch() { ... } // from try @ 02c6d640 with catch @ 02c6d640
                       catch() { ... } // from try @ 02c6e07c with catch @ 02c6d640
                       catch() { ... } // from try @ 02c6e1bc with catch @ 02c6d640
                       catch() { ... } // from try @ 02c6e28c with catch @ 02c6d640
                       catch() { ... } // from try @ 02c6e370 with catch @ 02c6d640 */
      uVar12 = (**(code **)(*param_1 + 0x268))(param_1,*(undefined8 *)(*param_1 + 0x270));
      if ((uVar12 & 1) != 0) {
        (**(code **)(*param_1 + 0x298))(param_1,*(undefined8 *)(*param_1 + 0x2a0));
      }
      puVar6 = PTR_DAT_0607fef0;
      puVar5 = PTR_DAT_060739f8;
      lVar10 = *(long *)puVar4;
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c();
        lVar10 = *(long *)puVar4;
      }
      uVar14 = *(undefined8 *)(*(long *)(lVar10 + 0xb8) + 0x38);
      uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
      System_Action_Int32Enum____ctor_3688300(uVar9,param_1,*(undefined8 *)puVar6,0);
      lVar10 = System_Delegate__Combine_4ef94a4(uVar14,uVar9,0);
      if (lVar10 == 0) {
        plVar7 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x38);
        *plVar7 = 0;
      }
      else {
        uVar9 = *(undefined8 *)puVar5;
        lVar11 = thunk_FUN_0287a254(lVar10,uVar9);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar10,uVar9);
        }
        plVar7 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x38);
        *plVar7 = lVar11;
        uVar9 = *(undefined8 *)puVar5;
        lVar11 = thunk_FUN_0287a254(lVar10,uVar9);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c6d738 to 02d6d73b has its CatchHandler @ 02c6e200 */
          FUN_028c2bcc(lVar10,uVar9);
        }
      }
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)plVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar3) {
            *puVar1 = *puVar1 | 1L << ((ulong)plVar7 >> 0xc & 0x3f);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

