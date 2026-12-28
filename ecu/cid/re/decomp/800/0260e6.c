// gw_on_305 @ ram:000260e6  (328 bytes)

/* LS 305 received: message 0xBF n=9, 0xAB (dimming) when changed */

void gw_on_305(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_ram_01080190 != '\0') {
    DAT_ram_01080190 = '\0';
    DAT_ram_010d4bf2 = DAT_ram_010d4bf2 | 0x80;
    DAT_ram_010d4bf3 = DAT_ram_010d4bf3 | 0x1a;
  }
  if (((((DAT_ram_010d4bf3 & 2) != 0) || ((DAT_ram_010d4bf3 & 8) != 0)) ||
      ((DAT_ram_010d4bf2 & 0x80) != 0)) || ((DAT_ram_010d4bf3 & 0x10) != 0)) {
    DAT_ram_010d4bf2 = DAT_ram_010d4bf2 & 0x7f;
    DAT_ram_010d4bf3 = DAT_ram_010d4bf3 & 0xe5;
    cs_post_message(0xab,0,0);
  }
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 9;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:000260e6  addi -0x14,sp,sp
ram:000260ea  st.w lp,0x10[sp]
ram:000260ee  movhi 0x108,r0,r17
ram:000260f2  ld.bu 0x190[r17],r17
ram:000260f6  cmp r0,r17
ram:000260f8  be 0x00026144
ram:000260fa  mov 0x0,r19
ram:000260fc  movhi 0x108,r0,r1
ram:00026100  st.b r19,0x190[r1]
ram:00026104  mov 0x10d4be1,r15
ram:0002610a  addi 0x12,r15,r16
ram:0002610e  mov r16,r14
ram:00026110  set1 0x1,0x0[r14]
ram:00026114  mov 0x10d4be1,r12
ram:0002611a  addi 0x12,r12,r13
ram:0002611e  mov r13,r11
ram:00026120  set1 0x3,0x0[r11]
ram:00026124  mov 0x10d4be1,r17
ram:0002612a  addi 0x11,r17,r10
ram:0002612e  mov r10,r16
ram:00026130  set1 0x7,0x0[r16]
ram:00026134  mov 0x10d4be1,r14
ram:0002613a  addi 0x12,r14,r15
ram:0002613e  mov r15,r13
ram:00026140  set1 0x4,0x0[r13]
ram:00026144  LAB_ram_00026144: mov 0x10d4be1,r11
ram:0002614a  addi 0x12,r11,r12
ram:0002614e  ld.bu 0x0[r12],r17
ram:00026152  andi 0x2,r17,r10
ram:00026156  cmp r0,r10
ram:00026158  bne 0x0002619c
ram:0002615a  mov 0x10d4be1,r15
ram:00026160  addi 0x12,r15,r16
ram:00026164  ld.bu 0x0[r16],r13
ram:00026168  andi 0x8,r13,r14
ram:0002616c  cmp r0,r14
ram:0002616e  bne 0x0002619c
ram:00026170  mov 0x10d4be1,r11
ram:00026176  addi 0x11,r11,r12
ram:0002617a  ld.bu 0x0[r12],r17
ram:0002617e  andi 0x80,r17,r10
ram:00026182  cmp r0,r10
ram:00026184  bne 0x0002619c
ram:00026186  mov 0x10d4be1,r15
ram:0002618c  addi 0x12,r15,r16
ram:00026190  ld.bu 0x0[r16],r13
ram:00026194  andi 0x10,r13,r14
ram:00026198  cmp r0,r14
ram:0002619a  be 0x00026200
ram:0002619c  LAB_ram_0002619c: mov 0x10d4be1,r11
ram:000261a2  addi 0x12,r11,r12
ram:000261a6  ld.bu 0x0[r12],r10
ram:000261aa  andi 0xfd,r10,r10
ram:000261ae  st.b r10,0x0[r12]
ram:000261b2  mov 0x10d4be1,r16
ram:000261b8  addi 0x12,r16,r17
ram:000261bc  ld.bu 0x0[r17],r15
ram:000261c0  andi 0xf7,r15,r15
ram:000261c4  st.b r15,0x0[r17]
ram:000261c8  mov 0x10d4be1,r13
ram:000261ce  addi 0x11,r13,r14
ram:000261d2  ld.bu 0x0[r14],r12
ram:000261d6  andi 0x7f,r12,r12
ram:000261da  st.b r12,0x0[r14]
ram:000261de  mov 0x10d4be1,r10
ram:000261e4  addi 0x12,r10,r11
ram:000261e8  ld.bu 0x0[r11],r17
ram:000261ec  andi 0xef,r17,r17
ram:000261f0  st.b r17,0x0[r11]
ram:000261f4  movea 0xab,r0,r6
ram:000261f8  mov 0x0,r7
ram:000261fa  mov 0x0,r8
ram:000261fc  jarl 0x00039be2,lp
ram:00026200  LAB_ram_00026200: movea 0x800,r0,r16
ram:00026204  st.h r16,0x8[sp]
ram:00026208  mov 0x8,r15
ram:0002620a  st.w r15,0x4[sp]
ram:0002620e  mov 0x9,r14
ram:00026210  st.w r14,0xc[sp]
ram:00026214  movea 0x0,sp,r7
ram:00026218  movea 0xbf,r0,r6
ram:0002621c  movea 0x10,r0,r8
ram:00026220  jarl 0x00039a90,lp
ram:00026224  ld.w 0x10[sp],lp
ram:00026228  addi 0x14,sp,sp
ram:0002622c  jmp [lp]
*/
