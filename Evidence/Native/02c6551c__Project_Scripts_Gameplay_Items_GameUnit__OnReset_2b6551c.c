/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnit$$OnReset
void _Project_Scripts_Gameplay_Items_GameUnit__OnReset (_Project_Scripts_Gameplay_Items_GameUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnit$$OnReset
   void _Project_Scripts_Gameplay_Items_GameUnit__OnReset
   (_Project_Scripts_Gameplay_Items_GameUnit_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_GameUnit__OnReset_2b6551c(long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  puVar1 = PTR_DAT_06071420;
  if ((bRam000000000646ecab & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02c65548 to 02d6556b has its CatchHandler @ 02c655f8 */
    FUN_028c25b8(PTR_DAT_06071420);
    FUN_028c25b8(PTR_DAT_0607fca8);
    bRam000000000646ecab = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_060711c8;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02c6557c to 02d65587 has its CatchHandler @ 02c655f0 */
                    /* try { // try from 02c65588 to 02d655bb has its CatchHandler @ 02c652b4 */
  _Project_Scripts_Gameplay_States_StatesHelper__StopAllStateListeners_object__321b508
            (lVar2,param_1,*(undefined8 *)PTR_DAT_0607fca8);
  lVar2 = *(long *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198,0);
    cRam000000000646d326 = '\x01';
  }
  puVar1 = PTR_DAT_0606f198;
  if (lVar2 != 0) {
    puVar3 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    UnityEngine_Transform__set_localPosition_5873194(*puVar3,puVar3[1],puVar3[2],lVar2,0);
    if (cRam000000000646d550 == '\0') {
      FUN_028c25b8(PTR_DAT_06070c30);
      cRam000000000646d550 = '\x01';
    }
    puVar3 = *(undefined4 **)(*(long *)PTR_DAT_06070c30 + 0xb8);
    UnityEngine_Transform__set_localRotation_5873f8c(*puVar3,puVar3[1],puVar3[2],puVar3[3],lVar2,0);
    if (cRam000000000646d551 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d551 = '\x01';
    }
    lVar4 = *(long *)(*(long *)puVar1 + 0xb8);
    uStack_30 = *(undefined4 *)(lVar4 + 0xc);
    uStack_2c = *(undefined4 *)(lVar4 + 0x10);
    uStack_28 = *(undefined4 *)(lVar4 + 0x14);
    if (pcRam0000000006480e40 == (code *)0x0) {
      pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
    }
    (*pcRam0000000006480e40)(lVar2,&uStack_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

