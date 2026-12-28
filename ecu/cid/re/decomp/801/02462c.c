// node_lost_clear_frames @ ram:0002462c  (168 bytes)

/* (node) A node left the ring: byte 1 of every frame it sends (table 0x1000108) counts as 0; node
   8: message 0xBF n=16 */

void node_lost_clear_frames(char param_1)

{
  uint uVar1;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined4 uStack_10;
  
  uVar1 = 0;
  do {
    if (param_1 == (&node_frame_table)[uVar1 * 8]) {
      rx_clear_b1_if_node_absent((&DAT_ram_0108010c)[uVar1 * 2]);
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x10);
  if ((param_1 == '\b') && ((DAT_ram_010d54fa & 8) != 0)) {
    uStack_14 = 0x800;
    uStack_18 = 8;
    uStack_10 = 0x10;
    cs_call_subscribers(0xbf,auStack_1c,0x10);
  }
  return;
}


/* ---- disassembly ----
ram:0002462c  addi -0x1c,sp,sp
ram:00024630  st.w lp,0x18[sp]
ram:00024634  st.w r28,0x14[sp]
ram:00024638  st.w r29,0x10[sp]
ram:0002463c  mov r6,r28
ram:0002463e  zxb r28
ram:00024640  mov 0x0,r29
ram:00024642  LAB_ram_00024642: mov r28,r17
ram:00024644  mov r29,r15
ram:00024646  shl 0x3,r15
ram:00024648  mov r15,r16
ram:0002464a  mov 0x1080108,r13
ram:00024650  mov r16,r14
ram:00024652  add r13,r14
ram:00024654  ld.bu 0x0[r14],r12
ram:00024658  cmp r12,r17
ram:0002465a  bne 0x00024674
ram:0002465c  mov r29,r10
ram:0002465e  shl 0x3,r10
ram:00024660  mov r10,r11
ram:00024662  mov 0x1080108,r16
ram:00024668  mov r11,r17
ram:0002466a  add r16,r17
ram:0002466c  ld.w 0x4[r17],r6
ram:00024670  jarl 0x000246d4,lp
ram:00024674  LAB_ram_00024674: add 0x1,r29
ram:00024676  zxb r29
ram:00024678  mov r29,r15
ram:0002467a  addi -0x10,r15,r0
ram:0002467e  bnc 0x00024642
ram:00024680  mov r28,r14
ram:00024682  cmp 0x8,r14
ram:00024684  bne 0x000246c2
ram:00024686  mov 0x10d54f2,r12
ram:0002468c  addi 0x8,r12,r13
ram:00024690  ld.bu 0x0[r13],r10
ram:00024694  andi 0x8,r10,r11
ram:00024698  cmp r0,r11
ram:0002469a  be 0x000246c2
ram:0002469c  movea 0x800,r0,r17
ram:000246a0  st.h r17,0x8[sp]
ram:000246a4  mov 0x8,r16
ram:000246a6  st.w r16,0x4[sp]
ram:000246aa  movea 0x10,r0,r15
ram:000246ae  st.w r15,0xc[sp]
ram:000246b2  movea 0x0,sp,r7
ram:000246b6  movea 0xbf,r0,r6
ram:000246ba  movea 0x10,r0,r8
ram:000246be  jarl 0x00039aae,lp
ram:000246c2  LAB_ram_000246c2: ld.w 0x18[sp],lp
ram:000246c6  ld.w 0x10[sp],r29
ram:000246ca  ld.w 0x14[sp],r28
ram:000246ce  addi 0x1c,sp,sp
ram:000246d2  jmp [lp]
*/
