/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$IsBlockedHolder
bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__IsBlockedHolder (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$IsBlockedHolder
   bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__IsBlockedHolder
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

byte _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__IsBlockedHolder_2a2b604
               (undefined8 param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  int *piVar9;
  int iVar10;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646e260 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071c70);
    FUN_028c25b8(PTR_DAT_06071c78);
    FUN_028c25b8(PTR_DAT_06071c80);
    FUN_028c25b8(PTR_DAT_0607a0f0);
    FUN_028c25b8(PTR_DAT_06071c90);
    FUN_028c25b8(PTR_DAT_06071648);
    bRam000000000646e260 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (param_2 != (long *)0x0) {
    bVar3 = *(byte *)(*(long *)PTR_DAT_06071648 + 0x130);
    if (((*(byte *)(*param_2 + 0x130) < bVar3) ||
        (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar3 * 8 + -8) != *(long *)PTR_DAT_06071648))
       && (uVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsCleared_2b6cad0(param_2,0),
          (uVar4 & 1) == 0)) {
      lVar5 = (**(code **)(*param_2 + 0x238))(param_2,*(undefined8 *)(*param_2 + 0x240));
      if (lVar5 == 0) goto LAB_02b2b7cc;
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_48,lVar5,*(undefined8 *)PTR_DAT_06071c90);
      puVar2 = PTR_DAT_0607a0f0;
      puVar1 = PTR_DAT_06071c78;
      do {
        do {
          bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                            (&uStack_48,*(undefined8 *)puVar1);
          if ((bVar3 & 1) == 0) {
            iVar10 = 7;
            goto LAB_02b2b798;
          }
          plVar6 = (long *)thunk_FUN_0287a254(uStack_38,*(undefined8 *)puVar2);
        } while (plVar6 == (long *)0x0);
        lVar8 = *plVar6;
        lVar5 = *(long *)puVar2;
        uVar4 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar4 != 0) {
          piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == lVar5) {
              puVar7 = (undefined8 *)(lVar8 + (long)*piVar9 * 0x10 + 0x138);
              goto LAB_02b2b77c;
            }
            uVar4 = uVar4 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar4 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar6,lVar5,0);
LAB_02b2b77c:
        uVar4 = (*(code *)*puVar7)(plVar6,puVar7[1]);
      } while ((uVar4 & 1) == 0);
      iVar10 = 6;
LAB_02b2b798:
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_48,*(undefined8 *)PTR_DAT_06071c70);
      bVar3 = bVar3 & iVar10 == 6;
    }
    else {
      bVar3 = 0;
    }
    return bVar3;
  }
LAB_02b2b7cc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

