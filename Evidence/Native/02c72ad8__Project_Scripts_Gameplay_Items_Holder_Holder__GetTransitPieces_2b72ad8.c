/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetTransitPieces
System_Collections_Generic_IEnumerable_Vehicle__o* _Project_Scripts_Gameplay_Items_Holder_Holder__GetTransitPieces (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetTransitPieces
   System_Collections_Generic_IEnumerable_Vehicle__o*
   _Project_Scripts_Gameplay_Items_Holder_Holder__GetTransitPieces
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

long _Project_Scripts_Gameplay_Items_Holder_Holder__GetTransitPieces_2b72ad8(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06080000;
                    /* try { // try from 02c72adc to 02d72ae7 has its CatchHandler @ 02c72e98 */
                    /* try { // try from 02c72af4 to 02d72aff has its CatchHandler @ 02c72e64 */
  if ((bRam000000000646ed24 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080000);
    bRam000000000646ed24 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02c72b1c to 02d72b27 has its CatchHandler @ 02c72e94 */
  _Project_Scripts_Gameplay_Items_Holder_Holder__GetTransitPieces_d__168___ctor_2c80958
            (lVar2,0xfffffffe,0);
  if (lVar2 != 0) {
                    /* try { // try from 02c72b2c to 02d72b37 has its CatchHandler @ 02c72e90 */
    *(undefined8 *)(lVar2 + 0x28) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x28),param_1);
                    /* try { // try from 02c72b38 to 02d72b43 has its CatchHandler @ 02c72e8c */
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c72b48 to 02d72b57 has its CatchHandler @ 02c72e88 */
  FUN_028c284c();
}

