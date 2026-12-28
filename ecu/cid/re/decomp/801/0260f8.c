// gw_on_305 @ ram:000260f8  (328 bytes)

/* LS 305 received: message 0xBF n=9, 0xAB (dimming) when changed */

void gw_on_305(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_ram_01080190 != '\0') {
    DAT_ram_01080190 = '\0';
    DAT_ram_010d551a = DAT_ram_010d551a | 0x80;
    DAT_ram_010d551b = DAT_ram_010d551b | 0x1a;
  }
  if (((((DAT_ram_010d551b & 2) != 0) || ((DAT_ram_010d551b & 8) != 0)) ||
      ((DAT_ram_010d551a & 0x80) != 0)) || ((DAT_ram_010d551b & 0x10) != 0)) {
    DAT_ram_010d551a = DAT_ram_010d551a & 0x7f;
    DAT_ram_010d551b = DAT_ram_010d551b & 0xe5;
    cs_post_message(0xab,0,0);
  }
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 9;
  cs_call_subscribers(0xbf,auStack_14,0x10);
  return;
}


/* ---- disassembly ----
ram:000260f8  addi -0x14,sp,sp
ram:000260fc  st.w lp,0x10[sp]
ram:00026100  movhi 0x108,r0,r17
ram:00026104  ld.bu 0x190[r17],r17
ram:00026108  cmp r0,r17
ram:0002610a  be 0x00026156
ram:0002610c  mov 0x0,r19
ram:0002610e  movhi 0x108,r0,r1
ram:00026112  st.b r19,0x190[r1]
ram:00026116  mov 0x10d5509,r15
ram:0002611c  addi 0x12,r15,r16
ram:00026120  mov r16,r14
ram:00026122  set1 0x1,0x0[r14]
ram:00026126  mov 0x10d5509,r12
ram:0002612c  addi 0x12,r12,r13
ram:00026130  mov r13,r11
ram:00026132  set1 0x3,0x0[r11]
ram:00026136  mov 0x10d5509,r17
ram:0002613c  addi 0x11,r17,r10
ram:00026140  mov r10,r16
ram:00026142  set1 0x7,0x0[r16]
ram:00026146  mov 0x10d5509,r14
ram:0002614c  addi 0x12,r14,r15
ram:00026150  mov r15,r13
ram:00026152  set1 0x4,0x0[r13]
ram:00026156  LAB_ram_00026156: mov 0x10d5509,r11
ram:0002615c  addi 0x12,r11,r12
ram:00026160  ld.bu 0x0[r12],r17
ram:00026164  andi 0x2,r17,r10
ram:00026168  cmp r0,r10
ram:0002616a  bne 0x000261ae
ram:0002616c  mov 0x10d5509,r15
ram:00026172  addi 0x12,r15,r16
ram:00026176  ld.bu 0x0[r16],r13
ram:0002617a  andi 0x8,r13,r14
ram:0002617e  cmp r0,r14
ram:00026180  bne 0x000261ae
ram:00026182  mov 0x10d5509,r11
ram:00026188  addi 0x11,r11,r12
ram:0002618c  ld.bu 0x0[r12],r17
ram:00026190  andi 0x80,r17,r10
ram:00026194  cmp r0,r10
ram:00026196  bne 0x000261ae
ram:00026198  mov 0x10d5509,r15
ram:0002619e  addi 0x12,r15,r16
ram:000261a2  ld.bu 0x0[r16],r13
ram:000261a6  andi 0x10,r13,r14
ram:000261aa  cmp r0,r14
ram:000261ac  be 0x00026212
ram:000261ae  LAB_ram_000261ae: mov 0x10d5509,r11
ram:000261b4  addi 0x12,r11,r12
ram:000261b8  ld.bu 0x0[r12],r10
ram:000261bc  andi 0xfd,r10,r10
ram:000261c0  st.b r10,0x0[r12]
ram:000261c4  mov 0x10d5509,r16
ram:000261ca  addi 0x12,r16,r17
ram:000261ce  ld.bu 0x0[r17],r15
ram:000261d2  andi 0xf7,r15,r15
ram:000261d6  st.b r15,0x0[r17]
ram:000261da  mov 0x10d5509,r13
ram:000261e0  addi 0x11,r13,r14
ram:000261e4  ld.bu 0x0[r14],r12
ram:000261e8  andi 0x7f,r12,r12
ram:000261ec  st.b r12,0x0[r14]
ram:000261f0  mov 0x10d5509,r10
ram:000261f6  addi 0x12,r10,r11
ram:000261fa  ld.bu 0x0[r11],r17
ram:000261fe  andi 0xef,r17,r17
ram:00026202  st.b r17,0x0[r11]
ram:00026206  movea 0xab,r0,r6
ram:0002620a  mov 0x0,r7
ram:0002620c  mov 0x0,r8
ram:0002620e  jarl 0x00039c00,lp
ram:00026212  LAB_ram_00026212: movea 0x800,r0,r16
ram:00026216  st.h r16,0x8[sp]
ram:0002621a  mov 0x8,r15
ram:0002621c  st.w r15,0x4[sp]
ram:00026220  mov 0x9,r14
ram:00026222  st.w r14,0xc[sp]
ram:00026226  movea 0x0,sp,r7
ram:0002622a  movea 0xbf,r0,r6
ram:0002622e  movea 0x10,r0,r8
ram:00026232  jarl 0x00039aae,lp
ram:00026236  ld.w 0x10[sp],lp
ram:0002623a  addi 0x14,sp,sp
ram:0002623e  jmp [lp]
*/
