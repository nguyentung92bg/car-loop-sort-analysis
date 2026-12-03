/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.LifeHolderFilter$$Apply
bool _GameCore_Modules_Purchase_Scripts_Store_Filters_LifeHolderFilter__Apply (_GameCore_Modules_Purchase_Scripts_Store_Filters_LifeHolderFilter_o* __this, _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.LifeHolderFilter$$Apply
   bool _GameCore_Modules_Purchase_Scripts_Store_Filters_LifeHolderFilter__Apply
   (_GameCore_Modules_Purchase_Scripts_Store_Filters_LifeHolderFilter_o* __this,
   _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* data, const MethodInfo* method);
    */

bool _GameCore_Modules_Purchase_Scripts_Store_Filters_LifeHolderFilter__Apply_29cc528
               (undefined8 param_1,long *param_2)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
                    /* try { // try from 02acc52c to 02bcc573 has its CatchHandler @ 02acc904 */
  if ((bRam000000000646df48 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077ba0);
    FUN_028c25b8(PTR_DAT_060777c8);
    FUN_028c25b8(PTR_DAT_06076608);
    FUN_028c25b8(PTR_DAT_06077f88);
                    /* try { // try from 02acc574 to 02bcc597 has its CatchHandler @ 02acc8f4 */
    FUN_028c25b8(PTR_DAT_06077f90);
    bRam000000000646df48 = 1;
  }
  if (param_2 != (long *)0x0) {
                    /* try { // try from 02acc598 to 02bcc5a3 has its CatchHandler @ 02acc8e0 */
    bVar1 = *(byte *)(*(long *)PTR_DAT_06077ba0 + 0x130);
                    /* try { // try from 02acc5a8 to 02bcc5af has its CatchHandler @ 02acc8dc */
                    /* try { // try from 02acc5b4 to 02bcc5b7 has its CatchHandler @ 02acc8d4 */
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06077ba0))
    {
                    /* try { // try from 02acc5dc to 02bcc5e7 has its CatchHandler @ 02acc8d0 */
      if ((param_2 != (long *)0x0) &&
         (lVar4 = (**(code **)(*param_2 + 0x238))(param_2,*(undefined8 *)(*param_2 + 0x240)),
         puVar2 = PTR_DAT_06077f90, lVar4 != 0)) {
                    /* try { // try from 02acc5fc to 02bcc6af has its CatchHandler @ 02acc8f0 */
        lVar6 = *(long *)(lVar4 + 0x40);
        lVar4 = *(long *)PTR_DAT_06077f90;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar2;
        }
        lVar7 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
        if (lVar7 == 0) {
          if (*(int *)(lVar4 + 0xe0) == 0) {
            FUN_028c272c();
            lVar4 = *(long *)puVar2;
          }
          uVar8 = **(undefined8 **)(lVar4 + 0xb8);
          lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076608);
          System_Predicate_object____ctor_3873ed0(lVar7,uVar8,*(undefined8 *)PTR_DAT_06077f88,0);
          plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
          *plVar5 = lVar7;
          thunk_FUN_028d9024(plVar5,lVar7);
        }
        if (lVar6 != 0) {
          iVar3 = System_Collections_Generic_List_object___FindIndex_35b4064
                            (lVar6,0,*(undefined4 *)(lVar6 + 0x18),lVar7,
                             *(undefined8 *)
                              (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_060777c8 + 0x20) + 0xc0) + 0x100) + 0x20)
                                        + 0xc0) + 0x118));
          return iVar3 != -1;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* try { // try from 02acc5d4 to 02bcc5d7 has its CatchHandler @ 02acc8cc */
  return false;
}

