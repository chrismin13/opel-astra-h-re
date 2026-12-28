// nm_nodes_lost @ ram:000246fa  (130 bytes)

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
ram:000246fa  add -0x10,sp
ram:000246fc  st.w lp,0xc[sp]
ram:00024700  st.w r28,0x8[sp]
ram:00024704  st.w r29,0x4[sp]
ram:00024708  mov r6,r28
ram:0002470a  zxh r28
ram:0002470c  mov r28,r17
ram:0002470e  mov r17,r6
ram:00024710  jarl 0x00009d3a,lp
ram:00024714  cmp r0,r10
ram:00024716  be 0x0002476a
ram:00024718  mov 0x0,r29
ram:0002471a  LAB_ram_0002471a: mov r28,r16
ram:0002471c  mov r29,r15
ram:0002471e  mov 0x1,r13
ram:00024720  mov r13,r14
ram:00024722  shl r15,r14
ram:00024726  mov r14,r12
ram:00024728  and r16,r12
ram:0002472a  cmp r0,r12
ram:0002472c  be 0x0002475e
ram:0002472e  mov r29,r11
ram:00024730  addi 0x40,r11,r10
ram:00024734  addi -0x46,r10,r0
ram:00024738  be 0x0002475e
ram:0002473a  mov r29,r17
ram:0002473c  mov r17,r6
ram:0002473e  jarl 0x0002461a,lp
ram:00024742  mov r29,r16
ram:00024744  mov r16,r15
ram:00024746  shl 0x8,r15
ram:00024748  mov r15,r14
ram:0002474a  zxh r14
ram:0002474c  st.h r14,0x2[sp]
ram:00024750  movea 0x2,sp,r7
ram:00024754  movea 0x8b,r0,r6
ram:00024758  mov 0x2,r8
ram:0002475a  jarl 0x00039be2,lp
ram:0002475e  LAB_ram_0002475e: add 0x1,r29
ram:00024760  zxb r29
ram:00024762  mov r29,r13
ram:00024764  addi -0x10,r13,r0
ram:00024768  bnc 0x0002471a
ram:0002476a  LAB_ram_0002476a: ld.w 0xc[sp],lp
ram:0002476e  ld.w 0x4[sp],r29
ram:00024772  ld.w 0x8[sp],r28
ram:00024776  addi 0x10,sp,sp
ram:0002477a  jmp [lp]
*/
