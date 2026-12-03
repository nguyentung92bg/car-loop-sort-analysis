/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$OnMatchVehicles
void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__OnMatchVehicles (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$OnMatchVehicles
   void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__OnMatchVehicles
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__OnMatchVehicles_28def40
               (long *param_1,undefined8 param_2,long *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  
  puVar3 = PTR_DAT_06071d58;
  if ((bRam000000000646d684 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071c58);
    FUN_028c25b8(PTR_DAT_06071d60);
    FUN_028c25b8(PTR_DAT_06071d68);
    FUN_028c25b8(PTR_DAT_06071d70);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071d78);
    FUN_028c25b8(PTR_DAT_06071680);
    FUN_028c25b8(PTR_DAT_06071d80);
    FUN_028c25b8(PTR_DAT_06071d88);
    FUN_028c25b8(PTR_DAT_06071d58);
    FUN_028c25b8(PTR_DAT_06071d90);
    FUN_028c25b8(PTR_DAT_06071d98);
    FUN_028c25b8(PTR_DAT_06071da0);
    bRam000000000646d684 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar3 = PTR_DAT_0606d8f8;
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),param_2);
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = UnityEngine_Object__op_Implicit_586c418(param_3,0);
    if ((uVar5 & 1) == 0) {
      lVar6 = param_1[9];
      uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071d78);
      System_Predicate_object____ctor_3873ed0(uVar11,lVar4,*(undefined8 *)PTR_DAT_06071d88,0);
      if (lVar6 != 0) {
        uVar5 = System_Collections_Generic_List_object___Find_35b3e58
                          (lVar6,uVar11,*(undefined8 *)PTR_DAT_06071d70);
joined_r0x029df1bc:
        if (uVar5 != 0) {
          uVar2 = (int)param_1[8] - 1;
          *(uint *)(param_1 + 8) = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
          if ((int)uVar2 < 1) {
                    /* WARNING: Could not recover jumptable at 0x029df2c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
            return;
          }
        }
        return;
      }
    }
    else {
      lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071d98);
      System_Object___ctor_4ef61b4(lVar4,0);
      if (param_3 != (long *)0x0) {
        lVar6 = (**(code **)(*param_3 + 0x238))(param_3,*(undefined8 *)(*param_3 + 0x240));
        puVar3 = PTR_DAT_06071da0;
        lVar8 = *(long *)PTR_DAT_06071da0;
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c(lVar8);
          lVar8 = *(long *)puVar3;
        }
        lVar10 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
        if (lVar10 == 0) {
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c(lVar8);
            lVar8 = *(long *)puVar3;
          }
          uVar11 = **(undefined8 **)(lVar8 + 0xb8);
          lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071680);
          System_Predicate_object____ctor_3873ed0(lVar10,uVar11,*(undefined8 *)PTR_DAT_06071d80,0);
          plVar7 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
          *plVar7 = lVar10;
          thunk_FUN_028d9024(plVar7,lVar10);
        }
        if ((lVar6 != 0) &&
           (plVar7 = (long *)System_Collections_Generic_List_object___Find_35b3e58
                                       (lVar6,lVar10,*(undefined8 *)PTR_DAT_06071d68), lVar4 != 0))
        {
          if (plVar7 == (long *)0x0) {
            plVar7 = (long *)0x0;
            *(undefined8 *)(lVar4 + 0x10) = 0;
          }
          else {
            lVar6 = *(long *)PTR_DAT_06071c58;
            bVar1 = *(byte *)(lVar6 + 0x130);
            if (*(byte *)(*plVar7 + 0x130) < bVar1) {
              plVar9 = (long *)0x0;
            }
            else {
              plVar9 = plVar7;
              if (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar1 * 8 + -8) != lVar6) {
                plVar9 = (long *)0x0;
              }
            }
            *(long **)(lVar4 + 0x10) = plVar9;
            if (*(byte *)(*plVar7 + 0x130) < bVar1) {
              plVar7 = (long *)0x0;
            }
            else if (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar1 * 8 + -8) != lVar6) {
              plVar7 = (long *)0x0;
            }
          }
          thunk_FUN_028d9024((long *)(lVar4 + 0x10),plVar7);
          if (*(long *)(lVar4 + 0x10) == 0) {
            return;
          }
          lVar6 = param_1[9];
          uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071d78);
          System_Predicate_object____ctor_3873ed0(uVar11,lVar4,*(undefined8 *)PTR_DAT_06071d90,0);
          if (lVar6 != 0) {
            uVar5 = System_Collections_Generic_List_object___Exists_35b3e1c
                              (lVar6,uVar11,*(undefined8 *)PTR_DAT_06071d60);
            uVar5 = uVar5 & 1;
            goto joined_r0x029df1bc;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

