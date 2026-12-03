/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$InitializeButtons
void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__InitializeButtons (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$InitializeButtons
   void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__InitializeButtons
   (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel__InitializeButtons_2b9ebd4(long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  
  if ((bRam000000000646eec9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06080ea8);
    FUN_028c25b8(PTR_DAT_06080eb0);
                    /* try { // try from 02c9ec20 to 02d9ecb7 has its CatchHandler @ 02c9eef4 */
    FUN_028c25b8(PTR_DAT_06080eb8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646eec9 = 1;
  }
  (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
  puVar4 = PTR_DAT_06080eb8;
  puVar5 = PTR_DAT_060713b0;
  if (param_1[6] != 0) {
    lVar9 = *(long *)(param_1[6] + 0x100);
    if (lVar9 != 0) {
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
      UnityEngine_Events_UnityAction___ctor_587b6fc(uVar8,param_1,*(undefined8 *)puVar4,0);
      UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar9,uVar8,0);
    }
    puVar7 = PTR_DAT_06080eb0;
    puVar6 = PTR_DAT_06080ea8;
    puVar4 = PTR_DAT_0606e0d8;
    if (param_1[7] != 0) {
      lVar9 = *(long *)(param_1[7] + 0x100);
      if (lVar9 != 0) {
        uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* try { // try from 02c9ecd4 to 02d9ecdb has its CatchHandler @ 02c9eef0 */
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar8,param_1,*(undefined8 *)puVar7,0);
        UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar9,uVar8,0);
      }
                    /* try { // try from 02c9ece8 to 02d9ed07 has its CatchHandler @ 02c9eeec */
      lVar9 = param_1[0x1e];
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
      System_Action___ctor_4e298ac(uVar8,param_1,*(undefined8 *)puVar6,0);
      if (lVar9 != 0) {
        puVar10 = (undefined8 *)(lVar9 + 0x38);
        *puVar10 = uVar8;
                    /* try { // try from 02c9ed14 to 02d9ed57 has its CatchHandler @ 02c9eef8 */
        if (iRam0000000006698fc8 != 0) {
          puVar1 = (ulong *)(((ulong)puVar10 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar3) {
              *puVar1 = *puVar1 | 1L << ((ulong)puVar10 >> 0xc & 0x3f);
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

