/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SortOptionsPanel$$SetCloseOption
void _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__SetCloseOption (_GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel_o* __this, UnityEngine_RectTransform_o* targetTransform, int32_t closeOption, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SortOptionsPanel$$SetCloseOption
   void _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__SetCloseOption
   (_GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel_o* __this,
   UnityEngine_RectTransform_o* targetTransform, int32_t closeOption, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__SetCloseOption_29e5c9c
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  int *piVar9;
  long lVar10;
  long *plVar11;
  
                    /* try { // try from 02ae5ca4 to 02be5caf has its CatchHandler @ 02ae5d50 */
  _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__EnableInputDownCheck_29e5cc4();
  puVar1 = PTR_DAT_06078a48;
                    /* try { // try from 02ae5cb0 to 02be5cb7 has its CatchHandler @ 02ae5d40 */
                    /* try { // try from 02ae5cb8 to 02be5cef has its CatchHandler @ 02ae5a5c */
  if ((bRam000000000646e02c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ce0);
    FUN_028c25b8(PTR_DAT_06076cf8);
    FUN_028c25b8(PTR_DAT_06078a50);
    FUN_028c25b8(PTR_DAT_06078a48);
    bRam000000000646e02c = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar3 = PTR_DAT_06078a50;
  puVar2 = PTR_DAT_06076cf8;
  puVar1 = PTR_DAT_06076ce0;
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),param_1);
    *(undefined8 *)(lVar4 + 0x18) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x18),param_2);
    lVar10 = **(long **)(*(long *)puVar2 + 0xb8);
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Action_Vector3____ctor_368b8ec(lVar5,lVar4,*(undefined8 *)puVar3,0);
    if (lVar10 != 0) {
      if ((bRam000000000646facb & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06089780);
        bRam000000000646facb = 1;
      }
      puVar1 = PTR_DAT_0606d9b0;
      if ((lVar5 == 0) || (*(char *)(lVar10 + 0x24) != '\0')) {
        if (*(char *)(lVar10 + 0x24) != '\0') {
          uVar7 = *(undefined8 *)PTR_DAT_06089780;
          if ((bRam000000000646fb8c & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606d9b0,0,0);
            bRam000000000646fb8c = 1;
          }
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          puVar1 = PTR_DAT_0606d9b0;
          if ((bRam000000000647f2ab & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606d9b0,0,0);
            FUN_028c25b8(PTR_DAT_06070f30);
            bRam000000000647f2ab = 1;
          }
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646d647 == '\0') {
            FUN_028c25b8(PTR_DAT_0606d9b0);
            cRam000000000646d647 = '\x01';
          }
          lVar4 = *(long *)puVar1;
          if (*(int *)(lVar4 + 0xe0) == 0) {
            FUN_028c272c();
            lVar4 = *(long *)puVar1;
          }
          plVar11 = *(long **)(*(long *)(lVar4 + 0xb8) + 8);
          if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar4 = *plVar11;
          uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar6 != 0) {
            piVar9 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06070f30) {
                puVar8 = (undefined8 *)(lVar4 + (long)(*piVar9 + 6) * 0x10 + 0x138);
                goto LAB_05935e08;
              }
              uVar6 = uVar6 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar6 != 0);
          }
          puVar8 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_06070f30,6);
LAB_05935e08:
                    /* WARNING: Could not recover jumptable at 0x05935e28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar8)(plVar11,2,uVar7,0,puVar8[1]);
          return;
        }
      }
      else {
        *(undefined1 *)(lVar10 + 0x38) = 0;
        *(long *)(lVar10 + 0x30) = lVar5;
        thunk_FUN_028d9024((long *)(lVar10 + 0x30),lVar5);
        *(undefined1 *)(lVar10 + 0x24) = 1;
        *(undefined1 *)(lVar10 + 0x26) = 0;
        uVar6 = UnityEngine_Behaviour__get_enabled_5864c8c(lVar10,0);
        if ((uVar6 & 1) == 0) {
          if (pcRam00000000064805c8 == (code *)0x0) {
            pcRam00000000064805c8 = (code *)FUN_028c257c(&UNK_0129539d);
          }
                    /* WARNING: Could not recover jumptable at 0x05964d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam00000000064805c8)(lVar10,1);
          return;
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

