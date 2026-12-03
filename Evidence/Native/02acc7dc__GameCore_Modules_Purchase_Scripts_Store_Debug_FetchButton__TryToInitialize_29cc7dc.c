/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Debug.FetchButton$$TryToInitialize
void _GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton__TryToInitialize (_GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Debug.FetchButton$$TryToInitialize
   void _GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton__TryToInitialize
   (_GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton__TryToInitialize_29cc7dc
               (long *param_1)

{
  ushort uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  
  puVar2 = PTR_DAT_0606d8f8;
                    /* try { // try from 02acc7f0 to 02bcc81f has its CatchHandler @ 02acc910 */
  if ((bRam000000000646df4b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077c38);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06077f98);
                    /* try { // try from 02acc820 to 02bcc87b has its CatchHandler @ 02acc440 */
    bRam000000000646df4b = 1;
  }
  uVar3 = _GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton__get_ProductInfo_29cc744
                    (param_1);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
  if ((uVar4 & 1) == 0) {
                    /* catch() { ... } // from try @ 02acc598 with catch @ 02acc8e0 */
                    /* catch() { ... } // from try @ 02acc4ec with catch @ 02acc8e4 */
                    /* catch() { ... } // from try @ 02acc4dc with catch @ 02acc8e8 */
    return;
  }
  plVar5 = (long *)param_1[5];
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 0x558))
              (plVar5,*(undefined8 *)PTR_DAT_06077f98,*(undefined8 *)(*plVar5 + 0x560));
                    /* try { // try from 02acc87c to 02bcc883 has its CatchHandler @ 02acc8c8 */
    if (param_1[4] != 0) {
      UnityEngine_UI_Selectable__set_interactable_5acdf48(param_1[4],0,0);
                    /* try { // try from 02acc894 to 02bcc89f has its CatchHandler @ 02acc8c4 */
      lVar8 = *param_1;
      lVar7 = *(long *)PTR_DAT_06077c38;
                    /* try { // try from 02acc8a4 to 02bcc8a7 has its CatchHandler @ 02acc90c */
      uVar1 = *(ushort *)(lVar8 + 0x12e);
      uVar4 = (ulong)uVar1;
                    /* try { // try from 02acc8a8 to 02bcc8ab has its CatchHandler @ 02acc8f8 */
      if ((char)param_1[7] == '\0') {
                    /* catch() { ... } // from try @ 02acc8b0 with catch @ 02acc8ec */
        if (uVar1 != 0) {
                    /* catch() { ... } // from try @ 02acc5fc with catch @ 02acc8f0 */
                    /* catch() { ... } // from try @ 02acc574 with catch @ 02acc8f4 */
          piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
                    /* catch() { ... } // from try @ 02acc8a8 with catch @ 02acc8f8 */
                    /* catch() { ... } // from try @ 02acc774 with catch @ 02acc8fc */
                    /* catch() { ... } // from try @ 02acc6c0 with catch @ 02acc900
                       catch() { ... } // from try @ 02acc7b0 with catch @ 02acc900 */
            if (*(long *)(piVar9 + -2) == lVar7) {
              puVar6 = (undefined8 *)(lVar8 + (long)(*piVar9 + 10) * 0x10 + 0x138);
              goto LAB_02acc958;
            }
                    /* catch() { ... } // from try @ 02acc52c with catch @ 02acc904
                       catch() { ... } // from try @ 02acc8b4 with catch @ 02acc904 */
            uVar4 = uVar4 - 1;
                    /* catch() { ... } // from try @ 02acc750 with catch @ 02acc908
                       catch() { ... } // from try @ 02acc8bc with catch @ 02acc908 */
            piVar9 = piVar9 + 4;
                    /* catch() { ... } // from try @ 02acc790 with catch @ 02acc90c
                       catch() { ... } // from try @ 02acc8a4 with catch @ 02acc90c */
          } while (uVar4 != 0);
        }
                    /* catch() { ... } // from try @ 02acc7f0 with catch @ 02acc910
                       catch() { ... } // from try @ 02acc8ac with catch @ 02acc910 */
        puVar6 = (undefined8 *)FUN_028afe54(param_1,lVar7,10);
LAB_02acc958:
                    /* WARNING: Could not recover jumptable at 0x02acc968. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*puVar6)(param_1,puVar6[1]);
        return;
      }
                    /* try { // try from 02acc8ac to 02bcc8af has its CatchHandler @ 02acc910 */
      if (uVar1 != 0) {
                    /* try { // try from 02acc8b0 to 02bcc8b3 has its CatchHandler @ 02acc8ec */
                    /* try { // try from 02acc8b4 to 02bcc8b7 has its CatchHandler @ 02acc904 */
        piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
                    /* try { // try from 02acc8b8 to 02bcc8bb has its CatchHandler @ 02acc8d8 */
                    /* try { // try from 02acc8bc to 02bcc8bf has its CatchHandler @ 02acc908 */
                    /* try { // try from 02acc8c0 to 02bcc8c3 has its CatchHandler @ 02acc8dc */
          if (*(long *)(piVar9 + -2) == lVar7) {
                    /* try { // try from 02acc928 to 02bcc93f has its CatchHandler @ 02acc9a8 */
            puVar6 = (undefined8 *)(lVar8 + (long)(*piVar9 + 9) * 0x10 + 0x138);
            goto LAB_02acc930;
          }
                    /* catch() { ... } // from try @ 02acc894 with catch @ 02acc8c4
                       try { // try from 02acc8c4 to 02bcc927 has its CatchHandler @ 02acc440 */
          uVar4 = uVar4 - 1;
                    /* catch() { ... } // from try @ 02acc87c with catch @ 02acc8c8 */
          piVar9 = piVar9 + 4;
                    /* catch() { ... } // from try @ 02acc5d4 with catch @ 02acc8cc */
        } while (uVar4 != 0);
      }
                    /* catch() { ... } // from try @ 02acc5dc with catch @ 02acc8d0 */
                    /* catch() { ... } // from try @ 02acc5b4 with catch @ 02acc8d4 */
                    /* catch() { ... } // from try @ 02acc8b8 with catch @ 02acc8d8 */
      puVar6 = (undefined8 *)FUN_028afe54(param_1,lVar7,9);
                    /* catch() { ... } // from try @ 02acc5a8 with catch @ 02acc8dc
                       catch() { ... } // from try @ 02acc8c0 with catch @ 02acc8dc */
LAB_02acc930:
                    /* try { // try from 02acc940 to 02bcc997 has its CatchHandler @ 02acc440 */
                    /* WARNING: Could not recover jumptable at 0x02acc944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar6)(param_1,0,puVar6[1]);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

