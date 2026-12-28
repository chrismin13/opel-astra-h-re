// WM_DefaultProc @ ram:000b3768  (150 bytes)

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
ram:000b3768  add -0x10,sp
ram:000b376a  st.w lp,0xc[sp]
ram:000b376e  st.w r27,0x8[sp]
ram:000b3772  st.w r28,0x4[sp]
ram:000b3776  st.w r29,0x0[sp]
ram:000b377a  mov r6,r29
ram:000b377c  ld.h 0x4[r29],r28
ram:000b3780  ld.w 0x8[r29],r27
ram:000b3784  mov r28,r6
ram:000b3786  jarl 0x000b54a4,lp
ram:000b378a  mov r10,r6
ram:000b378c  ld.w 0x0[r29],r10
ram:000b3790  addi -0x17,r10,r0
ram:000b3794  bc 0x000b37a2
ram:000b3796  cmp 0xe,r10
ram:000b3798  be 0x000b37c4
ram:000b379a  addi -0x14,r10,r0
ram:000b379e  bne 0x000b37e4
ram:000b37a0  br 0x000b37b6
ram:000b37a2  LAB_ram_000b37a2: addi -0x17,r10,r0
ram:000b37a6  be 0x000b37be
ram:000b37a8  addi -0x22,r10,r0
ram:000b37ac  be 0x000b37ce
ram:000b37ae  addi -0x28,r10,r0
ram:000b37b2  be 0x000b37dc
ram:000b37b4  br 0x000b37e4
ram:000b37b6  LAB_ram_000b37b6: mov r27,r7
ram:000b37b8  jarl 0x000b3742,lp
ram:000b37bc  br 0x000b37e4
ram:000b37be  LAB_ram_000b37be: st.w r28,0x8[r29]
ram:000b37c2  br 0x000b37e8
ram:000b37c4  LAB_ram_000b37c4: mov r28,r6
ram:000b37c6  mov r29,r7
ram:000b37c8  jarl 0x000b49b8,lp
ram:000b37cc  br 0x000b37e8
ram:000b37ce  LAB_ram_000b37ce: movhi 0x1000,r0,r15
ram:000b37d2  movea -0x1,r15,r15
ram:000b37d6  st.w r15,0x8[r29]
ram:000b37da  br 0x000b37e8
ram:000b37dc  LAB_ram_000b37dc: mov r28,r6
ram:000b37de  jarl 0x000b3512,lp
ram:000b37e2  br 0x000b37e8
ram:000b37e4  LAB_ram_000b37e4: st.w r0,0x8[r29]
ram:000b37e8  LAB_ram_000b37e8: ld.w 0x8[sp],r27
ram:000b37ec  ld.w 0x4[sp],r28
ram:000b37f0  ld.w 0x0[sp],r29
ram:000b37f4  ld.w 0xc[sp],lp
ram:000b37f8  addi 0x10,sp,sp
ram:000b37fc  jmp [lp]
*/
