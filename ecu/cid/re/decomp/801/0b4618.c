// WM_DefaultProc @ ram:000b4618  (150 bytes)

/* Default answers to messages */

void WM_DefaultProc(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)(short)param_1[1];
  uVar3 = param_1[2];
  uVar1 = GUI_ALLOC_h2p(uVar4);
  uVar2 = *param_1;
  if (uVar2 < 0x17) {
    if (uVar2 == 0xe) {
      WM_SendToParent(uVar4,param_1);
      return;
    }
    if (uVar2 == 0x14) {
      wm_get_client_rect(uVar1,uVar3);
    }
  }
  else {
    if (uVar2 == 0x17) {
      param_1[2] = uVar4;
      return;
    }
    if (uVar2 == 0x22) {
      param_1[2] = 0xfffffff;
      return;
    }
    if (uVar2 == 0x28) {
      WM_InvalidateWindow(uVar4);
      return;
    }
  }
  param_1[2] = 0;
  return;
}


/* ---- disassembly ----
ram:000b4618  add -0x10,sp
ram:000b461a  st.w lp,0xc[sp]
ram:000b461e  st.w r27,0x8[sp]
ram:000b4622  st.w r28,0x4[sp]
ram:000b4626  st.w r29,0x0[sp]
ram:000b462a  mov r6,r29
ram:000b462c  ld.h 0x4[r29],r28
ram:000b4630  ld.w 0x8[r29],r27
ram:000b4634  mov r28,r6
ram:000b4636  jarl 0x000b6354,lp
ram:000b463a  mov r10,r6
ram:000b463c  ld.w 0x0[r29],r10
ram:000b4640  addi -0x17,r10,r0
ram:000b4644  bc 0x000b4652
ram:000b4646  cmp 0xe,r10
ram:000b4648  be 0x000b4674
ram:000b464a  addi -0x14,r10,r0
ram:000b464e  bne 0x000b4694
ram:000b4650  br 0x000b4666
ram:000b4652  LAB_ram_000b4652: addi -0x17,r10,r0
ram:000b4656  be 0x000b466e
ram:000b4658  addi -0x22,r10,r0
ram:000b465c  be 0x000b467e
ram:000b465e  addi -0x28,r10,r0
ram:000b4662  be 0x000b468c
ram:000b4664  br 0x000b4694
ram:000b4666  LAB_ram_000b4666: mov r27,r7
ram:000b4668  jarl 0x000b45f2,lp
ram:000b466c  br 0x000b4694
ram:000b466e  LAB_ram_000b466e: st.w r28,0x8[r29]
ram:000b4672  br 0x000b4698
ram:000b4674  LAB_ram_000b4674: mov r28,r6
ram:000b4676  mov r29,r7
ram:000b4678  jarl 0x000b5868,lp
ram:000b467c  br 0x000b4698
ram:000b467e  LAB_ram_000b467e: movhi 0x1000,r0,r15
ram:000b4682  movea -0x1,r15,r15
ram:000b4686  st.w r15,0x8[r29]
ram:000b468a  br 0x000b4698
ram:000b468c  LAB_ram_000b468c: mov r28,r6
ram:000b468e  jarl 0x000b43c2,lp
ram:000b4692  br 0x000b4698
ram:000b4694  LAB_ram_000b4694: st.w r0,0x8[r29]
ram:000b4698  LAB_ram_000b4698: ld.w 0x8[sp],r27
ram:000b469c  ld.w 0x4[sp],r28
ram:000b46a0  ld.w 0x0[sp],r29
ram:000b46a4  ld.w 0xc[sp],lp
ram:000b46a8  addi 0x10,sp,sp
ram:000b46ac  jmp [lp]
*/
