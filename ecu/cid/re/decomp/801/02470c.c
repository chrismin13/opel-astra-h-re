// nm_nodes_lost @ ram:0002470c  (130 bytes)

/* (bits) Nodes that left the ring: clears their frames, message 0x8B {0, node} */

void nm_nodes_lost(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uStack_e;
  
  iVar1 = nm_config_lost(param_1 & 0xffff);
  if (iVar1 != 0) {
    uVar2 = 0;
    do {
      if (((1 << (uVar2 & 0x1f) & param_1 & 0xffff) != 0) && (uVar2 != 6)) {
        node_lost_clear_frames(uVar2);
        uStack_e = (undefined2)(uVar2 << 8);
        cs_post_message(0x8b,&uStack_e,2);
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < 0x10);
  }
  return;
}


/* ---- disassembly ----
ram:0002470c  add -0x10,sp
ram:0002470e  st.w lp,0xc[sp]
ram:00024712  st.w r28,0x8[sp]
ram:00024716  st.w r29,0x4[sp]
ram:0002471a  mov r6,r28
ram:0002471c  zxh r28
ram:0002471e  mov r28,r17
ram:00024720  mov r17,r6
ram:00024722  jarl 0x00009d3a,lp
ram:00024726  cmp r0,r10
ram:00024728  be 0x0002477c
ram:0002472a  mov 0x0,r29
ram:0002472c  LAB_ram_0002472c: mov r28,r16
ram:0002472e  mov r29,r15
ram:00024730  mov 0x1,r13
ram:00024732  mov r13,r14
ram:00024734  shl r15,r14
ram:00024738  mov r14,r12
ram:0002473a  and r16,r12
ram:0002473c  cmp r0,r12
ram:0002473e  be 0x00024770
ram:00024740  mov r29,r11
ram:00024742  addi 0x40,r11,r10
ram:00024746  addi -0x46,r10,r0
ram:0002474a  be 0x00024770
ram:0002474c  mov r29,r17
ram:0002474e  mov r17,r6
ram:00024750  jarl 0x0002462c,lp
ram:00024754  mov r29,r16
ram:00024756  mov r16,r15
ram:00024758  shl 0x8,r15
ram:0002475a  mov r15,r14
ram:0002475c  zxh r14
ram:0002475e  st.h r14,0x2[sp]
ram:00024762  movea 0x2,sp,r7
ram:00024766  movea 0x8b,r0,r6
ram:0002476a  mov 0x2,r8
ram:0002476c  jarl 0x00039c00,lp
ram:00024770  LAB_ram_00024770: add 0x1,r29
ram:00024772  zxb r29
ram:00024774  mov r29,r13
ram:00024776  addi -0x10,r13,r0
ram:0002477a  bnc 0x0002472c
ram:0002477c  LAB_ram_0002477c: ld.w 0xc[sp],lp
ram:00024780  ld.w 0x4[sp],r29
ram:00024784  ld.w 0x8[sp],r28
ram:00024788  addi 0x10,sp,sp
ram:0002478c  jmp [lp]
*/
