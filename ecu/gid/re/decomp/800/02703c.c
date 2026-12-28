// FUN_ram_0002703c @ ram:0002703c  (184 bytes)

void FUN_ram_0002703c(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_01044fd4 & 3) >> 1) | 0x200;
  FUN_ram_00024830(&DAT_ram_01044fd0);
  FUN_ram_0003a638(0x8b,&uStack_6,2);
  if (DAT_ram_0100019e != '\0') {
    DAT_ram_0100019e = '\0';
    DAT_ram_010459d3 = DAT_ram_010459d3 | 0x20;
  }
  if (((DAT_ram_010459d3 & 0x20) != 0) && ((DAT_ram_01044fd4 & 8) != 0)) {
    uStack_7 = 0x42;
    DAT_ram_010459d3 = DAT_ram_010459d3 & 0xdf;
    FUN_ram_0003a638(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:0002703c  add -0x8,sp
ram:0002703e  st.w lp,0x4[sp]
ram:00027042  mov 0x1044fd0,r10
ram:00027048  movhi 0x104,r0,r17
ram:0002704c  ld.bu 0x4fd4[r17],r17
ram:00027050  mov r17,r16
ram:00027052  shl 0x1e,r16
ram:00027054  shr 0x1f,r16
ram:00027056  mov r16,r17
ram:00027058  mov r17,r15
ram:0002705a  ori 0x200,r15,r14
ram:0002705e  mov r14,r13
ram:00027060  zxh r13
ram:00027062  st.h r13,0x2[sp]
ram:00027066  mov r10,r6
ram:00027068  jarl 0x00024830,lp
ram:0002706c  movea 0x2,sp,r7
ram:00027070  movea 0x8b,r0,r6
ram:00027074  mov 0x2,r8
ram:00027076  jarl 0x0003a638,lp
ram:0002707a  movhi 0x100,r0,r12
ram:0002707e  ld.bu 0x19e[r12],r12
ram:00027082  cmp r0,r12
ram:00027084  be 0x000270a0
ram:00027086  mov 0x0,r19
ram:00027088  movhi 0x100,r0,r1
ram:0002708c  st.b r19,0x19e[r1]
ram:00027090  mov 0x10459cd,r10
ram:00027096  addi 0x6,r10,r11
ram:0002709a  mov r11,r17
ram:0002709c  set1 0x5,0x0[r17]
ram:000270a0  LAB_ram_000270a0: mov 0x10459cd,r15
ram:000270a6  addi 0x6,r15,r16
ram:000270aa  ld.bu 0x0[r16],r13
ram:000270ae  andi 0x20,r13,r14
ram:000270b2  cmp r0,r14
ram:000270b4  be 0x000270ec
ram:000270b6  movhi 0x104,r0,r1
ram:000270ba  tst1 0x3,0x4fd4[r1]
ram:000270be  be 0x000270ec
ram:000270c0  movea 0x42,r0,r12
ram:000270c4  st.b r12,0x1[sp]
ram:000270c8  mov 0x10459cd,r10
ram:000270ce  addi 0x6,r10,r11
ram:000270d2  ld.bu 0x0[r11],r17
ram:000270d6  andi 0xdf,r17,r17
ram:000270da  st.b r17,0x0[r11]
ram:000270de  movea 0x98,r0,r6
ram:000270e2  movea 0x1,sp,r7
ram:000270e6  mov 0x1,r8
ram:000270e8  jarl 0x0003a638,lp
ram:000270ec  LAB_ram_000270ec: ld.w 0x4[sp],lp
ram:000270f0  add 0x8,sp
ram:000270f2  jmp [lp]
*/
