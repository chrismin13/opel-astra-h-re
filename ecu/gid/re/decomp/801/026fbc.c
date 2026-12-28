// FUN_ram_00026fbc @ ram:00026fbc  (184 bytes)

void FUN_ram_00026fbc(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010458f4 & 3) >> 1) | 0x300;
  FUN_ram_00024868(&DAT_ram_010458f0);
  FUN_ram_0003a3a2(0x8b,&uStack_6,2);
  if (DAT_ram_0100019d != '\0') {
    DAT_ram_0100019d = '\0';
    DAT_ram_010462ff = DAT_ram_010462ff | 2;
  }
  if (((DAT_ram_010462ff & 2) != 0) && ((DAT_ram_010458f4 & 8) != 0)) {
    uStack_7 = 0x43;
    DAT_ram_010462ff = DAT_ram_010462ff & 0xfd;
    FUN_ram_0003a3a2(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026fbc  add -0x8,sp
ram:00026fbe  st.w lp,0x4[sp]
ram:00026fc2  mov 0x10458f0,r10
ram:00026fc8  movhi 0x104,r0,r17
ram:00026fcc  ld.bu 0x58f4[r17],r17
ram:00026fd0  mov r17,r16
ram:00026fd2  shl 0x1e,r16
ram:00026fd4  shr 0x1f,r16
ram:00026fd6  mov r16,r17
ram:00026fd8  mov r17,r15
ram:00026fda  ori 0x300,r15,r14
ram:00026fde  mov r14,r13
ram:00026fe0  zxh r13
ram:00026fe2  st.h r13,0x2[sp]
ram:00026fe6  mov r10,r6
ram:00026fe8  jarl 0x00024868,lp
ram:00026fec  movea 0x2,sp,r7
ram:00026ff0  movea 0x8b,r0,r6
ram:00026ff4  mov 0x2,r8
ram:00026ff6  jarl 0x0003a3a2,lp
ram:00026ffa  movhi 0x100,r0,r12
ram:00026ffe  ld.bu 0x19d[r12],r12
ram:00027002  cmp r0,r12
ram:00027004  be 0x00027020
ram:00027006  mov 0x0,r19
ram:00027008  movhi 0x100,r0,r1
ram:0002700c  st.b r19,0x19d[r1]
ram:00027010  mov 0x10462f9,r10
ram:00027016  addi 0x6,r10,r11
ram:0002701a  mov r11,r17
ram:0002701c  set1 0x1,0x0[r17]
ram:00027020  LAB_ram_00027020: mov 0x10462f9,r15
ram:00027026  addi 0x6,r15,r16
ram:0002702a  ld.bu 0x0[r16],r13
ram:0002702e  andi 0x2,r13,r14
ram:00027032  cmp r0,r14
ram:00027034  be 0x0002706c
ram:00027036  movhi 0x104,r0,r1
ram:0002703a  tst1 0x3,0x58f4[r1]
ram:0002703e  be 0x0002706c
ram:00027040  movea 0x43,r0,r12
ram:00027044  st.b r12,0x1[sp]
ram:00027048  mov 0x10462f9,r10
ram:0002704e  addi 0x6,r10,r11
ram:00027052  ld.bu 0x0[r11],r17
ram:00027056  andi 0xfd,r17,r17
ram:0002705a  st.b r17,0x0[r11]
ram:0002705e  movea 0x98,r0,r6
ram:00027062  movea 0x1,sp,r7
ram:00027066  mov 0x1,r8
ram:00027068  jarl 0x0003a3a2,lp
ram:0002706c  LAB_ram_0002706c: ld.w 0x4[sp],lp
ram:00027070  add 0x8,sp
ram:00027072  jmp [lp]
*/
