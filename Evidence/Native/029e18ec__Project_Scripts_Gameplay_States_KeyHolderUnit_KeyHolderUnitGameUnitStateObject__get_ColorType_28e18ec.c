/* IL2CPP: _Project.Scripts.Gameplay.States.KeyHolderUnit.KeyHolderUnitGameUnitStateObject$$get_ColorType
int32_t _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitGameUnitStateObject__get_ColorType (_Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitGameUnitStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.KeyHolderUnit.KeyHolderUnitGameUnitStateObject$$get_ColorType
   int32_t
   _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitGameUnitStateObject__get_ColorType
   (_Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitGameUnitStateObject_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitGameUnitStateObject__get_ColorType_28e18ec
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int *piVar6;
  undefined8 uVar7;
  long lVar8;
  
  if ((bRam000000000646d6a1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071818);
    FUN_028c25b8(PTR_DAT_060711d0);
    bRam000000000646d6a1 = 1;
  }
  puVar1 = PTR_DAT_060711d0;
  lVar8 = *(long *)(param_1 + 0x30);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar7 = *(undefined8 *)PTR_DAT_060711d0;
  lVar2 = thunk_FUN_0287a254(lVar8,uVar7);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(lVar8,uVar7);
  }
  lVar2 = *(long *)puVar1;
  plVar3 = (long *)thunk_FUN_0287a254(lVar8,lVar2);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(lVar8,lVar2);
  }
  lVar8 = *plVar3;
  uVar5 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == lVar2) {
        puVar4 = (undefined8 *)(lVar8 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_029e19ac;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(plVar3,lVar2,0);
LAB_029e19ac:
                    /* WARNING: Could not recover jumptable at 0x029e19bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(plVar3,puVar4[1]);
  return;
}

