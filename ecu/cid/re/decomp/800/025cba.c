// gw_on_170 @ ram:00025cba  (232 bytes)

/* LS 170 received: message 0xBF n=2; 0x8A when the system power mode changes, 0x10C when b0.3
   changes */

void gw_on_170(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_ram_0108018e != '\0') {
    DAT_ram_0108018e = '\0';
    DAT_ram_010d4bf5 = DAT_ram_010d4bf5 | 0x60;
  }
  if ((DAT_ram_010d4bf5 & 0x20) != 0) {
    DAT_ram_010d4bf5 = DAT_ram_010d4bf5 & 0xdf;
    cs_post_message(0x8a,0,1);
    cs_call_subscribers(0xcf,0,1);
  }
  if ((DAT_ram_010d4bf5 & 0x40) != 0) {
    DAT_ram_010d4bf5 = DAT_ram_010d4bf5 & 0xbf;
    cs_post_message(0x10c,0,1);
  }
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 2;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00025cba  addi -0x14,sp,sp
ram:00025cbe  st.w lp,0x10[sp]
ram:00025cc2  movhi 0x108,r0,r17
ram:00025cc6  ld.bu 0x18e[r17],r17
ram:00025cca  cmp r0,r17
ram:00025ccc  be 0x00025cf8
ram:00025cce  mov 0x0,r19
ram:00025cd0  movhi 0x108,r0,r1
ram:00025cd4  st.b r19,0x18e[r1]
ram:00025cd8  mov 0x10d4be1,r15
ram:00025cde  addi 0x14,r15,r16
ram:00025ce2  mov r16,r14
ram:00025ce4  set1 0x5,0x0[r14]
ram:00025ce8  mov 0x10d4be1,r12
ram:00025cee  addi 0x14,r12,r13
ram:00025cf2  mov r13,r11
ram:00025cf4  set1 0x6,0x0[r11]
ram:00025cf8  LAB_ram_00025cf8: mov 0x10d4be1,r17
ram:00025cfe  addi 0x14,r17,r10
ram:00025d02  ld.bu 0x0[r10],r15
ram:00025d06  andi 0x20,r15,r16
ram:00025d0a  cmp r0,r16
ram:00025d0c  be 0x00025d3c
ram:00025d0e  mov 0x10d4be1,r13
ram:00025d14  addi 0x14,r13,r14
ram:00025d18  ld.bu 0x0[r14],r12
ram:00025d1c  andi 0xdf,r12,r12
ram:00025d20  st.b r12,0x0[r14]
ram:00025d24  movea 0x8a,r0,r6
ram:00025d28  mov 0x0,r7
ram:00025d2a  mov 0x1,r8
ram:00025d2c  jarl 0x00039be2,lp
ram:00025d30  movea 0xcf,r0,r6
ram:00025d34  mov 0x0,r7
ram:00025d36  mov 0x1,r8
ram:00025d38  jarl 0x00039a90,lp
ram:00025d3c  LAB_ram_00025d3c: mov 0x10d4be1,r10
ram:00025d42  addi 0x14,r10,r11
ram:00025d46  ld.bu 0x0[r11],r16
ram:00025d4a  andi 0x40,r16,r17
ram:00025d4e  cmp r0,r17
ram:00025d50  be 0x00025d74
ram:00025d52  mov 0x10d4be1,r14
ram:00025d58  addi 0x14,r14,r15
ram:00025d5c  ld.bu 0x0[r15],r13
ram:00025d60  andi 0xbf,r13,r13
ram:00025d64  st.b r13,0x0[r15]
ram:00025d68  movea 0x10c,r0,r6
ram:00025d6c  mov 0x0,r7
ram:00025d6e  mov 0x1,r8
ram:00025d70  jarl 0x00039be2,lp
ram:00025d74  LAB_ram_00025d74: movea 0x800,r0,r12
ram:00025d78  st.h r12,0x8[sp]
ram:00025d7c  mov 0x8,r11
ram:00025d7e  st.w r11,0x4[sp]
ram:00025d82  mov 0x2,r10
ram:00025d84  st.w r10,0xc[sp]
ram:00025d88  movea 0x0,sp,r7
ram:00025d8c  movea 0xbf,r0,r6
ram:00025d90  movea 0x10,r0,r8
ram:00025d94  jarl 0x00039a90,lp
ram:00025d98  ld.w 0x10[sp],lp
ram:00025d9c  addi 0x14,sp,sp
ram:00025da0  jmp [lp]
*/
