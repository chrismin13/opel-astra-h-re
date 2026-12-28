// gw_on_170 @ ram:00025ccc  (232 bytes)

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
    DAT_ram_010d551d = DAT_ram_010d551d | 0x60;
  }
  if ((DAT_ram_010d551d & 0x20) != 0) {
    DAT_ram_010d551d = DAT_ram_010d551d & 0xdf;
    cs_post_message(0x8a,0,1);
    cs_call_subscribers(0xcf,0,1);
  }
  if ((DAT_ram_010d551d & 0x40) != 0) {
    DAT_ram_010d551d = DAT_ram_010d551d & 0xbf;
    cs_post_message(0x10c,0,1);
  }
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 2;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:00025ccc  addi -0x14,sp,sp
ram:00025cd0  st.w lp,0x10[sp]
ram:00025cd4  movhi 0x108,r0,r17
ram:00025cd8  ld.bu 0x18e[r17],r17
ram:00025cdc  cmp r0,r17
ram:00025cde  be 0x00025d0a
ram:00025ce0  mov 0x0,r19
ram:00025ce2  movhi 0x108,r0,r1
ram:00025ce6  st.b r19,0x18e[r1]
ram:00025cea  mov 0x10d5509,r15
ram:00025cf0  addi 0x14,r15,r16
ram:00025cf4  mov r16,r14
ram:00025cf6  set1 0x5,0x0[r14]
ram:00025cfa  mov 0x10d5509,r12
ram:00025d00  addi 0x14,r12,r13
ram:00025d04  mov r13,r11
ram:00025d06  set1 0x6,0x0[r11]
ram:00025d0a  LAB_ram_00025d0a: mov 0x10d5509,r17
ram:00025d10  addi 0x14,r17,r10
ram:00025d14  ld.bu 0x0[r10],r15
ram:00025d18  andi 0x20,r15,r16
ram:00025d1c  cmp r0,r16
ram:00025d1e  be 0x00025d4e
ram:00025d20  mov 0x10d5509,r13
ram:00025d26  addi 0x14,r13,r14
ram:00025d2a  ld.bu 0x0[r14],r12
ram:00025d2e  andi 0xdf,r12,r12
ram:00025d32  st.b r12,0x0[r14]
ram:00025d36  movea 0x8a,r0,r6
ram:00025d3a  mov 0x0,r7
ram:00025d3c  mov 0x1,r8
ram:00025d3e  jarl 0x00039c00,lp
ram:00025d42  movea 0xcf,r0,r6
ram:00025d46  mov 0x0,r7
ram:00025d48  mov 0x1,r8
ram:00025d4a  jarl 0x00039aae,lp
ram:00025d4e  LAB_ram_00025d4e: mov 0x10d5509,r10
ram:00025d54  addi 0x14,r10,r11
ram:00025d58  ld.bu 0x0[r11],r16
ram:00025d5c  andi 0x40,r16,r17
ram:00025d60  cmp r0,r17
ram:00025d62  be 0x00025d86
ram:00025d64  mov 0x10d5509,r14
ram:00025d6a  addi 0x14,r14,r15
ram:00025d6e  ld.bu 0x0[r15],r13
ram:00025d72  andi 0xbf,r13,r13
ram:00025d76  st.b r13,0x0[r15]
ram:00025d7a  movea 0x10c,r0,r6
ram:00025d7e  mov 0x0,r7
ram:00025d80  mov 0x1,r8
ram:00025d82  jarl 0x00039c00,lp
ram:00025d86  LAB_ram_00025d86: movea 0x800,r0,r12
ram:00025d8a  st.h r12,0x8[sp]
ram:00025d8e  mov 0x8,r11
ram:00025d90  st.w r11,0x4[sp]
ram:00025d94  mov 0x2,r10
ram:00025d96  st.w r10,0xc[sp]
ram:00025d9a  movea 0x0,sp,r7
ram:00025d9e  movea 0xbf,r0,r6
ram:00025da2  movea 0x10,r0,r8
ram:00025da6  jarl 0x00039aae,lp
ram:00025daa  ld.w 0x10[sp],lp
ram:00025dae  addi 0x14,sp,sp
ram:00025db2  jmp [lp]
*/
