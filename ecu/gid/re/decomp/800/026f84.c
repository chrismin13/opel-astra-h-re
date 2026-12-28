// FUN_ram_00026f84 @ ram:00026f84  (184 bytes)

void FUN_ram_00026f84(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_01044fcc & 3) >> 1) | 0x300;
  FUN_ram_00024830(&DAT_ram_01044fc8);
  FUN_ram_0003a638(0x8b,&uStack_6,2);
  if (DAT_ram_0100019d != '\0') {
    DAT_ram_0100019d = '\0';
    DAT_ram_010459d3 = DAT_ram_010459d3 | 2;
  }
  if (((DAT_ram_010459d3 & 2) != 0) && ((DAT_ram_01044fcc & 8) != 0)) {
    uStack_7 = 0x43;
    DAT_ram_010459d3 = DAT_ram_010459d3 & 0xfd;
    FUN_ram_0003a638(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026f84  add -0x8,sp
ram:00026f86  st.w lp,0x4[sp]
ram:00026f8a  mov 0x1044fc8,r10
ram:00026f90  movhi 0x104,r0,r17
ram:00026f94  ld.bu 0x4fcc[r17],r17
ram:00026f98  mov r17,r16
ram:00026f9a  shl 0x1e,r16
ram:00026f9c  shr 0x1f,r16
ram:00026f9e  mov r16,r17
ram:00026fa0  mov r17,r15
ram:00026fa2  ori 0x300,r15,r14
ram:00026fa6  mov r14,r13
ram:00026fa8  zxh r13
ram:00026faa  st.h r13,0x2[sp]
ram:00026fae  mov r10,r6
ram:00026fb0  jarl 0x00024830,lp
ram:00026fb4  movea 0x2,sp,r7
ram:00026fb8  movea 0x8b,r0,r6
ram:00026fbc  mov 0x2,r8
ram:00026fbe  jarl 0x0003a638,lp
ram:00026fc2  movhi 0x100,r0,r12
ram:00026fc6  ld.bu 0x19d[r12],r12
ram:00026fca  cmp r0,r12
ram:00026fcc  be 0x00026fe8
ram:00026fce  mov 0x0,r19
ram:00026fd0  movhi 0x100,r0,r1
ram:00026fd4  st.b r19,0x19d[r1]
ram:00026fd8  mov 0x10459cd,r10
ram:00026fde  addi 0x6,r10,r11
ram:00026fe2  mov r11,r17
ram:00026fe4  set1 0x1,0x0[r17]
ram:00026fe8  LAB_ram_00026fe8: mov 0x10459cd,r15
ram:00026fee  addi 0x6,r15,r16
ram:00026ff2  ld.bu 0x0[r16],r13
ram:00026ff6  andi 0x2,r13,r14
ram:00026ffa  cmp r0,r14
ram:00026ffc  be 0x00027034
ram:00026ffe  movhi 0x104,r0,r1
ram:00027002  tst1 0x3,0x4fcc[r1]
ram:00027006  be 0x00027034
ram:00027008  movea 0x43,r0,r12
ram:0002700c  st.b r12,0x1[sp]
ram:00027010  mov 0x10459cd,r10
ram:00027016  addi 0x6,r10,r11
ram:0002701a  ld.bu 0x0[r11],r17
ram:0002701e  andi 0xfd,r17,r17
ram:00027022  st.b r17,0x0[r11]
ram:00027026  movea 0x98,r0,r6
ram:0002702a  movea 0x1,sp,r7
ram:0002702e  mov 0x1,r8
ram:00027030  jarl 0x0003a638,lp
ram:00027034  LAB_ram_00027034: ld.w 0x4[sp],lp
ram:00027038  add 0x8,sp
ram:0002703a  jmp [lp]
*/
