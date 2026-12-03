/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ISelectableGameUnit$$_Project.Scripts.Gameplay.Interfaces.ISelectable.get_CanBeSelected
bool _Project_Scripts_Gameplay_Interfaces_ISelectableGameUnit___Project_Scripts_Gameplay_Interfaces_ISelectable_get_CanBeSelected (_Project_Scripts_Gameplay_Interfaces_ISelectableGameUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Interfaces.ISelectableGameUnit$$_Project.Scripts.Gameplay.Interfaces.ISelectable.get_CanBeSelected
   bool 
   _Project_Scripts_Gameplay_Interfaces_ISelectableGameUnit___Project_Scripts_Gameplay_Interfaces_ISelectable_get_CanBeSelected
   (_Project_Scripts_Gameplay_Interfaces_ISelectableGameUnit_o* __this, const MethodInfo* method);
    */

undefined8
_Project_Scripts_Gameplay_Interfaces_ISelectableGameUnit___Project_Scripts_Gameplay_Interfaces_ISelectable_get_CanBeSelected_2a15384
          (long *param_1)

{
  byte bVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  code *UNRECOVERED_JUMPTABLE;
  long lVar5;
  int *piVar6;
  
  if ((bRam000000000646e1cd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079b58);
    FUN_028c25b8(PTR_DAT_06079b38);
    FUN_028c25b8(PTR_DAT_06079b60);
    FUN_028c25b8(PTR_DAT_06079b68);
    FUN_028c25b8(PTR_DAT_06072260);
    FUN_028c25b8(PTR_DAT_06072268);
    bRam000000000646e1cd = 1;
  }
  if (param_1 != (long *)0x0) {
    lVar5 = *param_1;
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079b58 + 0x130);
    if ((*(byte *)(lVar5 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(lVar5 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06079b58)) {
      bVar1 = *(byte *)(*(long *)PTR_DAT_06079b38 + 0x130);
      if ((bVar1 <= *(byte *)(lVar5 + 0x130)) &&
         (*(long *)(*(long *)(lVar5 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079b38)) {
        if (param_1 != (long *)0x0) {
          UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x248);
          uVar4 = *(undefined8 *)(*param_1 + 0x250);
LAB_02b15464:
                    /* WARNING: Could not recover jumptable at 0x02b1546c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar4 = (*UNRECOVERED_JUMPTABLE)(param_1,uVar4);
          return uVar4;
        }
        goto LAB_02b15568;
      }
    }
    else {
      uVar2 = (**(code **)(lVar5 + 0x2a8))(param_1,*(undefined8 *)(lVar5 + 0x2b0));
      if ((uVar2 & 1) == 0) {
        uVar2 = _Project_Scripts_Gameplay_Items_GameUnit__get_IsCleared_2b650a4(param_1,0);
        if ((uVar2 & 1) != 0) {
          return 1;
        }
        lVar5 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_1,0);
        if (lVar5 != 0) {
          if (*(int *)(lVar5 + 0x18) < 1) {
            return 0;
          }
          lVar5 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_1,0);
          if (lVar5 != 0) {
            uVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                              (lVar5,*(int *)(lVar5 + 0x18) + -1,*(undefined8 *)PTR_DAT_06072268);
            param_1 = (long *)thunk_FUN_0287a254(uVar4,*(undefined8 *)PTR_DAT_06079b60);
                    /* try { // try from 02b15500 to 02c156e7 has its CatchHandler @ 02b15500
                       catch() { ... } // from try @ 02b15500 with catch @ 02b15500
                       catch() { ... } // from try @ 02b15704 with catch @ 02b15500
                       catch() { ... } // from try @ 02b158b8 with catch @ 02b15500
                       catch() { ... } // from try @ 02b158f8 with catch @ 02b15500 */
            if (param_1 == (long *)0x0) {
              return 0;
            }
            lVar5 = *param_1;
            uVar2 = (ulong)*(ushort *)(lVar5 + 0x12e);
            if (uVar2 != 0) {
              piVar6 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
              do {
                if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06079b68) {
                  puVar3 = (undefined8 *)(lVar5 + (long)*piVar6 * 0x10 + 0x138);
                  goto LAB_02b1555c;
                }
                uVar2 = uVar2 - 1;
                piVar6 = piVar6 + 4;
              } while (uVar2 != 0);
            }
            puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06079b68,0);
LAB_02b1555c:
            UNRECOVERED_JUMPTABLE = (code *)*puVar3;
            uVar4 = puVar3[1];
            goto LAB_02b15464;
          }
        }
LAB_02b15568:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
  return 0;
}

