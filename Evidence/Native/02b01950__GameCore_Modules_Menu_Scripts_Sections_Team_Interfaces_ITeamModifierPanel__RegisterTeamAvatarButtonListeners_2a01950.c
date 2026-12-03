/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$RegisterTeamAvatarButtonListeners
void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__RegisterTeamAvatarButtonListeners (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Interfaces.ITeamModifierPanel$$RegisterTeamAvatarButtonListeners
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__RegisterTeamAvatarButtonListeners
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel__RegisterTeamAvatarButtonListeners_2a01950
               (long *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int *piVar10;
  
  puVar2 = PTR_DAT_06078718;
                    /* try { // try from 02b0195c to 02c01963 has its CatchHandler @ 02b019c4 */
  if ((bRam000000000646e128 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078718);
                    /* try { // try from 02b01980 to 02c01983 has its CatchHandler @ 02b019d0 */
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e128 = 1;
  }
  _GameCore_Modules_Menu_Scripts_Sections_Team_Interfaces_ITeamModifierPanel___RegisterTeamAvatarButtonListeners_g__ClearTeamAvatarButtonListeners_42_0_2a033c8
            (param_1);
  lVar6 = *param_1;
                    /* try { // try from 02b019a0 to 02c019a7 has its CatchHandler @ 02b019c0 */
  lVar5 = *(long *)puVar2;
  uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar8 != 0) {
    piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
                    /* try { // try from 02b019bc to 02c019bf has its CatchHandler @ 02b019cc */
      if (*(long *)(piVar10 + -2) == lVar5) {
                    /* try { // try from 02b019e4 to 02c019e7 has its CatchHandler @ 02b01a14 */
                    /* try { // try from 02b019e8 to 02c01a33 has its CatchHandler @ 02b018c4 */
        puVar3 = (undefined8 *)(lVar6 + (long)(*piVar10 + 8) * 0x10 + 0x138);
        goto LAB_02b019ec;
      }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b019a0 with catch @ 02b019c0
                       try { // try from 02b019c0 to 02c019e3 has its CatchHandler @ 02b018c4 */
      uVar8 = uVar8 - 1;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b0195c with catch @ 02b019c4
                        */
      piVar10 = piVar10 + 4;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b01940 with catch @ 02b019c8
                        */
    } while (uVar8 != 0);
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b019bc with catch @ 02b019cc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b01980 with catch @ 02b019d0
                        */
  puVar3 = (undefined8 *)FUN_028afe54(param_1,lVar5,8);
LAB_02b019ec:
  lVar5 = (*(code *)*puVar3)(param_1,puVar3[1]);
  if (lVar5 != 0) {
    lVar5 = *(long *)(lVar5 + 0x100);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
    if (param_1 != (long *)0x0) {
                    /* catch() { ... } // from try @ 02b019e4 with catch @ 02b01a14 */
      lVar7 = *param_1;
      lVar6 = *(long *)puVar2;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
                    /* try { // try from 02b01a34 to 02c01a3f has its CatchHandler @ 02b01a40 */
          if (*(long *)(piVar10 + -2) == lVar6) {
            lVar6 = lVar7 + (long)(*piVar10 + 0x17) * 0x10 + 0x138;
            goto LAB_02b01a68;
          }
          uVar8 = uVar8 - 1;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b01a34 with catch @ 02b01a40
                        */
          piVar10 = piVar10 + 4;
        } while (uVar8 != 0);
      }
      lVar6 = FUN_028afe54(param_1,lVar6,0x17);
LAB_02b01a68:
      UnityEngine_Events_UnityAction___ctor_587b6fc(uVar4,param_1,*(undefined8 *)(lVar6 + 8),0);
      if (lVar5 != 0) {
        uVar4 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar4,uVar4,0);
        lVar5 = *(long *)(lVar5 + 0x10);
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if ((bRam000000000648113c & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060e05e0,uVar4,0);
          bRam000000000648113c = 1;
        }
        lVar6 = *(long *)(lVar5 + 0x18);
        if (lVar6 != 0) {
          lVar7 = *(long *)(lVar6 + 0x10);
          lVar9 = *(long *)PTR_DAT_060e05e0;
          *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
          if (lVar7 != 0) {
            uVar1 = *(uint *)(lVar6 + 0x18);
            if (uVar1 < *(uint *)(lVar7 + 0x18)) {
              *(uint *)(lVar6 + 0x18) = uVar1 + 1;
              puVar3 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
              *puVar3 = uVar4;
              thunk_FUN_028d9024(puVar3,uVar4);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar6,uVar4,
                         *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
            *(undefined1 *)(lVar5 + 0x28) = 1;
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

