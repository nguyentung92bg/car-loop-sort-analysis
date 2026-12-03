/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.HolderCellsExtensions$$WorldPosition
UnityEngine_Vector3_o _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__WorldPosition (System_Collections_Generic_List_Cell__o* cells, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.HolderCellsExtensions$$WorldPosition
   UnityEngine_Vector3_o _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__WorldPosition
   (System_Collections_Generic_List_Cell__o* cells, const MethodInfo* method); */

float _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__WorldPosition_2c81084
                (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  
                    /* catch() { ... } // from try @ 02d807e8 with catch @ 02d81084 */
                    /* catch() { ... } // from try @ 02d80d38 with catch @ 02d81088 */
                    /* catch() { ... } // from try @ 02d80d2c with catch @ 02d8108c */
                    /* catch() { ... } // from try @ 02d80d24 with catch @ 02d81090 */
                    /* catch() { ... } // from try @ 02d80d08 with catch @ 02d81094 */
                    /* catch() { ... } // from try @ 02d80cb0 with catch @ 02d81098 */
                    /* catch() { ... } // from try @ 02d80ca4 with catch @ 02d8109c */
                    /* catch() { ... } // from try @ 02d80c5c with catch @ 02d810a0 */
                    /* catch() { ... } // from try @ 02d80c38 with catch @ 02d810a4 */
  if ((bRam000000000646f6ba & 1) == 0) {
                    /* catch() { ... } // from try @ 02d80f90 with catch @ 02d810a8 */
                    /* catch() { ... } // from try @ 02d80ba8 with catch @ 02d810ac */
                    /* catch() { ... } // from try @ 02d80b8c with catch @ 02d810b0 */
    FUN_028c25b8(PTR_DAT_06075f20);
                    /* catch() { ... } // from try @ 02d809f4 with catch @ 02d810b4 */
                    /* catch() { ... } // from try @ 02d80b7c with catch @ 02d810b8
                       catch() { ... } // from try @ 02d80fa8 with catch @ 02d810b8 */
                    /* catch() { ... } // from try @ 02d80664 with catch @ 02d810bc */
    FUN_028c25b8(PTR_DAT_06075f28);
                    /* catch() { ... } // from try @ 02d80a28 with catch @ 02d810c0 */
                    /* catch() { ... } // from try @ 02d80af0 with catch @ 02d810c4 */
                    /* catch() { ... } // from try @ 02d80dd4 with catch @ 02d810c8
                       catch() { ... } // from try @ 02d80fa0 with catch @ 02d810c8 */
    FUN_028c25b8(PTR_DAT_06075f30);
                    /* catch() { ... } // from try @ 02d80c78 with catch @ 02d810cc */
                    /* catch() { ... } // from try @ 02d80bfc with catch @ 02d810d0 */
                    /* catch() { ... } // from try @ 02d80bcc with catch @ 02d810d4 */
    FUN_028c25b8(PTR_DAT_06075f38);
                    /* catch() { ... } // from try @ 02d808ac with catch @ 02d810d8
                       catch() { ... } // from try @ 02d80d48 with catch @ 02d810d8
                       catch() { ... } // from try @ 02d80da0 with catch @ 02d810d8 */
    FUN_028c25b8(PTR_DAT_06071838);
    bRam000000000646f6ba = 1;
  }
  puVar2 = PTR_DAT_06075f28;
  puVar1 = PTR_DAT_06075f20;
  uStack_58 = 0;
  uStack_50 = 0;
                    /* try { // try from 02d810f0 to 02e81107 has its CatchHandler @ 02d811f4 */
  lStack_48 = 0;
  if (param_1 != 0) {
                    /* try { // try from 02d81108 to 02e811e3 has its CatchHandler @ 02d80460 */
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_58,param_1,*(undefined8 *)PTR_DAT_06075f38);
    fVar5 = 0.0;
    while( true ) {
      uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_58,*(undefined8 *)puVar2);
      if ((uVar3 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_58,*(undefined8 *)puVar1);
        return fVar5 / (float)*(int *)(param_1 + 0x18);
      }
      if (lStack_48 == 0) break;
      fVar4 = (float)_Project_Scripts_Gameplay_Items_Holder_Cell__get_WorldPosition_2b69890
                               (lStack_48,0);
      fVar5 = fVar5 + fVar4;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

