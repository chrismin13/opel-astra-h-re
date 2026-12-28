// gw_on_235 @ ram:00025de4  (208 bytes)

/* LS 235 received: message 0xBF n=4, 0xAB (dimming) when changed */

void gw_on_235(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_ram_0108018f != '\0') {
    DAT_ram_0108018f = '\0';
    DAT_ram_010d4bf3 = DAT_ram_010d4bf3 | 0x60;
  }
  if (((DAT_ram_010d4bf3 & 0x40) != 0) || ((DAT_ram_010d4bf3 & 0x20) != 0)) {
    DAT_ram_010d4bf3 = DAT_ram_010d4bf3 & 0x9f;
    cs_post_message(0xab,0,0);
  }
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 4;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00025de4  addi -0x14,sp,sp
ram:00025de8  st.w lp,0x10[sp]
ram:00025dec  movhi 0x108,r0,r17
ram:00025df0  ld.bu 0x18f[r17],r17
ram:00025df4  cmp r0,r17
ram:00025df6  be 0x00025e22
ram:00025df8  mov 0x0,r19
ram:00025dfa  movhi 0x108,r0,r1
ram:00025dfe  st.b r19,0x18f[r1]
ram:00025e02  mov 0x10d4be1,r15
ram:00025e08  addi 0x12,r15,r16
ram:00025e0c  mov r16,r14
ram:00025e0e  set1 0x6,0x0[r14]
ram:00025e12  mov 0x10d4be1,r12
ram:00025e18  addi 0x12,r12,r13
ram:00025e1c  mov r13,r11
ram:00025e1e  set1 0x5,0x0[r11]
ram:00025e22  LAB_ram_00025e22: mov 0x10d4be1,r17
ram:00025e28  addi 0x12,r17,r10
ram:00025e2c  ld.bu 0x0[r10],r15
ram:00025e30  andi 0x40,r15,r16
ram:00025e34  cmp r0,r16
ram:00025e36  bne 0x00025e4e
ram:00025e38  mov 0x10d4be1,r13
ram:00025e3e  addi 0x12,r13,r14
ram:00025e42  ld.bu 0x0[r14],r11
ram:00025e46  andi 0x20,r11,r12
ram:00025e4a  cmp r0,r12
ram:00025e4c  be 0x00025e86
ram:00025e4e  LAB_ram_00025e4e: mov 0x10d4be1,r17
ram:00025e54  addi 0x12,r17,r10
ram:00025e58  ld.bu 0x0[r10],r16
ram:00025e5c  andi 0xbf,r16,r16
ram:00025e60  st.b r16,0x0[r10]
ram:00025e64  mov 0x10d4be1,r14
ram:00025e6a  addi 0x12,r14,r15
ram:00025e6e  ld.bu 0x0[r15],r13
ram:00025e72  andi 0xdf,r13,r13
ram:00025e76  st.b r13,0x0[r15]
ram:00025e7a  movea 0xab,r0,r6
ram:00025e7e  mov 0x0,r7
ram:00025e80  mov 0x0,r8
ram:00025e82  jarl 0x00039be2,lp
ram:00025e86  LAB_ram_00025e86: movea 0x800,r0,r12
ram:00025e8a  st.h r12,0x8[sp]
ram:00025e8e  mov 0x8,r11
ram:00025e90  st.w r11,0x4[sp]
ram:00025e94  mov 0x4,r10
ram:00025e96  st.w r10,0xc[sp]
ram:00025e9a  movea 0x0,sp,r7
ram:00025e9e  movea 0xbf,r0,r6
ram:00025ea2  movea 0x10,r0,r8
ram:00025ea6  jarl 0x00039a90,lp
ram:00025eaa  ld.w 0x10[sp],lp
ram:00025eae  addi 0x14,sp,sp
ram:00025eb2  jmp [lp]
*/
