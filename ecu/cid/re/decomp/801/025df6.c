// gw_on_235 @ ram:00025df6  (208 bytes)

/* LS 235 received: message 0xBF n=4, 0xAB (dimming) when changed */

void gw_on_235(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_ram_0108018f != '\0') {
    DAT_ram_0108018f = '\0';
    DAT_ram_010d551b = DAT_ram_010d551b | 0x60;
  }
  if (((DAT_ram_010d551b & 0x40) != 0) || ((DAT_ram_010d551b & 0x20) != 0)) {
    DAT_ram_010d551b = DAT_ram_010d551b & 0x9f;
    cs_post_message(0xab,0,0);
  }
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 4;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00025df6  addi -0x14,sp,sp
ram:00025dfa  st.w lp,0x10[sp]
ram:00025dfe  movhi 0x108,r0,r17
ram:00025e02  ld.bu 0x18f[r17],r17
ram:00025e06  cmp r0,r17
ram:00025e08  be 0x00025e34
ram:00025e0a  mov 0x0,r19
ram:00025e0c  movhi 0x108,r0,r1
ram:00025e10  st.b r19,0x18f[r1]
ram:00025e14  mov 0x10d5509,r15
ram:00025e1a  addi 0x12,r15,r16
ram:00025e1e  mov r16,r14
ram:00025e20  set1 0x6,0x0[r14]
ram:00025e24  mov 0x10d5509,r12
ram:00025e2a  addi 0x12,r12,r13
ram:00025e2e  mov r13,r11
ram:00025e30  set1 0x5,0x0[r11]
ram:00025e34  LAB_ram_00025e34: mov 0x10d5509,r17
ram:00025e3a  addi 0x12,r17,r10
ram:00025e3e  ld.bu 0x0[r10],r15
ram:00025e42  andi 0x40,r15,r16
ram:00025e46  cmp r0,r16
ram:00025e48  bne 0x00025e60
ram:00025e4a  mov 0x10d5509,r13
ram:00025e50  addi 0x12,r13,r14
ram:00025e54  ld.bu 0x0[r14],r11
ram:00025e58  andi 0x20,r11,r12
ram:00025e5c  cmp r0,r12
ram:00025e5e  be 0x00025e98
ram:00025e60  LAB_ram_00025e60: mov 0x10d5509,r17
ram:00025e66  addi 0x12,r17,r10
ram:00025e6a  ld.bu 0x0[r10],r16
ram:00025e6e  andi 0xbf,r16,r16
ram:00025e72  st.b r16,0x0[r10]
ram:00025e76  mov 0x10d5509,r14
ram:00025e7c  addi 0x12,r14,r15
ram:00025e80  ld.bu 0x0[r15],r13
ram:00025e84  andi 0xdf,r13,r13
ram:00025e88  st.b r13,0x0[r15]
ram:00025e8c  movea 0xab,r0,r6
ram:00025e90  mov 0x0,r7
ram:00025e92  mov 0x0,r8
ram:00025e94  jarl 0x00039c00,lp
ram:00025e98  LAB_ram_00025e98: movea 0x800,r0,r12
ram:00025e9c  st.h r12,0x8[sp]
ram:00025ea0  mov 0x8,r11
ram:00025ea2  st.w r11,0x4[sp]
ram:00025ea6  mov 0x4,r10
ram:00025ea8  st.w r10,0xc[sp]
ram:00025eac  movea 0x0,sp,r7
ram:00025eb0  movea 0xbf,r0,r6
ram:00025eb4  movea 0x10,r0,r8
ram:00025eb8  jarl 0x00039aae,lp
ram:00025ebc  ld.w 0x10[sp],lp
ram:00025ec0  addi 0x14,sp,sp
ram:00025ec4  jmp [lp]
*/
