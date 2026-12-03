/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetAllGameUnits
System_Collections_Generic_IEnumerable_GameUnit__o* _Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, System_Predicate_GameUnit__o* filter, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetAllGameUnits
   System_Collections_Generic_IEnumerable_GameUnit__o*
   _Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, System_Predicate_GameUnit__o* filter,
   const MethodInfo* method); */

long _Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits_2b648b0
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_0607fc18;
                    /* try { // try from 02c648b4 to 02d648c3 has its CatchHandler @ 02c648c4 */
                    /* catch() { ... } // from try @ 02c64860 with catch @ 02c648c4
                       catch() { ... } // from try @ 02c648b4 with catch @ 02c648c4 */
                    /* try { // try from 02c648c8 to 02d648cb has its CatchHandler @ 02c648d4 */
                    /* try { // try from 02c648cc to 02d648d7 has its CatchHandler @ 02c64504 */
                    /* catch() { ... } // from try @ 02c648c8 with catch @ 02c648d4 */
  if ((bRam000000000646eceb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fc18);
    bRam000000000646eceb = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits_d__40___ctor_2c7fd80
            (lVar2,0xfffffffe,0);
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x28) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x28),param_1);
    *(undefined8 *)(lVar2 + 0x38) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x38),param_2);
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

