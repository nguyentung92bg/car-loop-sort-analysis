/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$ShiftReadyTransformQueue
void _Project_Scripts_Gameplay_Items_Holder_Holder__ShiftReadyTransformQueue (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t columnIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$ShiftReadyTransformQueue
   void _Project_Scripts_Gameplay_Items_Holder_Holder__ShiftReadyTransformQueue
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t columnIndex, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__ShiftReadyTransformQueue_2b714c0
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,long *param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  
  if ((bRam000000000646ed17 & 1) == 0) {
                    /* try { // try from 02c714f0 to 02d714ff has its CatchHandler @ 02c71500 */
    FUN_028c25b8(PTR_DAT_06079f80);
                    /* catch() { ... } // from try @ 02c7140c with catch @ 02c71500
                       catch() { ... } // from try @ 02c714f0 with catch @ 02c71500 */
    FUN_028c25b8(PTR_DAT_06073488);
                    /* try { // try from 02c71504 to 02d71507 has its CatchHandler @ 02c71510 */
                    /* try { // try from 02c71508 to 02d71513 has its CatchHandler @ 02c71054 */
    FUN_028c25b8(PTR_DAT_06073490);
                    /* catch() { ... } // from try @ 02c71504 with catch @ 02c71510 */
    FUN_028c25b8(PTR_DAT_06073498);
    FUN_028c25b8(PTR_DAT_06079b78);
    FUN_028c25b8(PTR_DAT_060734a0);
    FUN_028c25b8(PTR_DAT_060736e0);
    bRam000000000646ed17 = 1;
  }
  puVar2 = PTR_DAT_06079f80;
  uStack_68 = 0;
  uStack_60 = 0;
  plStack_58 = (long *)0x0;
  if (param_4[0x17] != 0) {
    lVar6 = System_Collections_Generic_Dictionary_int__object___get_Item_46c9c14
                      (param_4[0x17],param_5,*(undefined8 *)PTR_DAT_06079f80);
    if (lVar6 != 0) {
      System_Collections_Generic_List_object___RemoveAt_35b5154
                (lVar6,0,*(undefined8 *)PTR_DAT_060736e0);
      if ((param_4[0x17] != 0) &&
         (lVar6 = System_Collections_Generic_Dictionary_int__object___get_Item_46c9c14
                            (param_4[0x17],param_5,*(undefined8 *)puVar2), puVar4 = PTR_DAT_06079b78
         , puVar3 = PTR_DAT_06073490, puVar2 = PTR_DAT_06073488, lVar6 != 0)) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_68,lVar6,*(undefined8 *)PTR_DAT_060734a0);
        uVar1 = _UNK_012b5e5c;
        do {
          uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                            (&uStack_68,*(undefined8 *)puVar3);
          plVar5 = plStack_58;
          if ((uVar7 & 1) == 0) {
            System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                      (&uStack_68,*(undefined8 *)puVar2);
            return;
          }
          if (plStack_58 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar10 = (**(code **)(*param_4 + 0x348))
                             (param_4,plStack_58,*(undefined8 *)(*param_4 + 0x350));
          lVar6 = *plVar5;
          uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar7 != 0) {
            piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)puVar4) {
                puVar8 = (undefined8 *)(lVar6 + (long)(*piVar9 + 5) * 0x10 + 0x138);
                goto LAB_02c7165c;
              }
              uVar7 = uVar7 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar7 != 0);
          }
          puVar8 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar4,5);
LAB_02c7165c:
          (*(code *)*puVar8)(uVar10,param_2,param_3,uVar1,0,plVar5,puVar8[1]);
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

