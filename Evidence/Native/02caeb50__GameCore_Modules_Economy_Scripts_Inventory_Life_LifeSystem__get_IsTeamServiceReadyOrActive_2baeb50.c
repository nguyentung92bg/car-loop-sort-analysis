/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$get_IsTeamServiceReadyOrActive
bool _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsTeamServiceReadyOrActive (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$get_IsTeamServiceReadyOrActive
   bool _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsTeamServiceReadyOrActive
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsTeamServiceReadyOrActive_2baeb50
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646ef8e & 1) == 0) {
                    /* try { // try from 02caeb74 to 02daeb83 has its CatchHandler @ 02caeb84 */
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* catch() { ... } // from try @ 02caea90 with catch @ 02caeb84
                       catch() { ... } // from try @ 02caeb74 with catch @ 02caeb84 */
                    /* try { // try from 02caeb88 to 02daeb8b has its CatchHandler @ 02caeb94 */
    bRam000000000646ef8e = 1;
  }
                    /* try { // try from 02caeb8c to 02daeb97 has its CatchHandler @ 02cae2a0 */
                    /* catch() { ... } // from try @ 02caeb88 with catch @ 02caeb94 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_06078700;
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x20);
  if (lVar5 != 0) {
    lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)PTR_DAT_06078700);
    if (lVar5 != 0) {
      iVar4 = _Project_Scripts_Backend_Services_TeamService__get_CurrentState_2cc67ac(lVar5,0);
      if (iVar4 == 4) {
        bVar3 = false;
      }
      else {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646e0a3 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646e0a3 = '\x01';
        }
        lVar5 = *(long *)puVar1;
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar1;
        }
        lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x20);
        if ((lVar5 == 0) ||
           (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)puVar2), lVar5 == 0)
           ) goto LAB_02caec7c;
        iVar4 = _Project_Scripts_Backend_Services_TeamService__get_CurrentState_2cc67ac(lVar5,0);
        bVar3 = iVar4 != 0;
      }
      return bVar3;
    }
  }
LAB_02caec7c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

