/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitHelper$$GetInfo
_Project_Scripts_Gameplay_Items_GameUnitInfo_o* _Project_Scripts_Gameplay_Items_GameUnitHelper__GetInfo (_Project_Scripts_Gameplay_Items_GameUnitHelper_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnitHelper$$GetInfo
   _Project_Scripts_Gameplay_Items_GameUnitInfo_o*
   _Project_Scripts_Gameplay_Items_GameUnitHelper__GetInfo
   (_Project_Scripts_Gameplay_Items_GameUnitHelper_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* id, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Items_GameUnitHelper__GetInfo_2b65670(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  puVar1 = PTR_DAT_0607fcb8;
  if ((bRam000000000646ecad & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fcc0);
    FUN_028c25b8(PTR_DAT_0607fcc8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607fcd0);
    FUN_028c25b8(PTR_DAT_0607fcd8);
    FUN_028c25b8(PTR_DAT_0607fce0);
    FUN_028c25b8(PTR_DAT_0607fce8);
    FUN_028c25b8(PTR_DAT_0607fcb8);
    bRam000000000646ecad = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar2 = PTR_DAT_0607fce0;
  puVar1 = PTR_DAT_0607fcd8;
  if (lVar3 != 0) {
    *(undefined8 *)(lVar3 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x10),param_2);
    lVar7 = *(long *)(param_1 + 0x18);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar2,0);
    puVar1 = PTR_DAT_0606d8f8;
    if (lVar7 != 0) {
      lVar7 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar7,uVar4,*(undefined8 *)PTR_DAT_0607fcc8);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar7,0);
      if ((uVar5 & 1) == 0) {
        return 0;
      }
      if (lVar7 != 0) {
        lVar8 = *(long *)(lVar7 + 0x20);
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607fcd0);
        System_Predicate_object____ctor_3873ed0(lVar7,lVar3,*(undefined8 *)PTR_DAT_0607fce8,0);
        if (lVar8 != 0) {
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentNullException_4ec48fc
                      (8,0,*(undefined8 *)PTR_DAT_0607fcc0);
          }
          if (0 < *(int *)(lVar8 + 0x18)) {
            uVar5 = 0;
            do {
              lVar3 = *(long *)(lVar8 + 0x10);
              if (lVar3 == 0) goto LAB_036b3ef8;
              if (*(uint *)(lVar3 + 0x18) <= uVar5) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              if (lVar7 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              uVar6 = (**(code **)(lVar7 + 0x18))
                                (*(undefined8 *)(lVar7 + 0x40),
                                 *(undefined8 *)(lVar3 + uVar5 * 8 + 0x20),
                                 *(undefined8 *)(lVar7 + 0x28));
              if ((uVar6 & 1) != 0) {
                lVar3 = *(long *)(lVar8 + 0x10);
                if (lVar3 != 0) {
                  if ((uint)uVar5 < *(uint *)(lVar3 + 0x18)) {
                    return *(undefined8 *)(lVar3 + uVar5 * 8 + 0x20);
                  }
                  goto LAB_036b3efc;
                }
                goto LAB_036b3ef8;
              }
              uVar5 = uVar5 + 1;
            } while ((long)uVar5 < (long)*(int *)(lVar8 + 0x18));
          }
          return 0;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

