// FUN_ram_0007c676 @ ram:0007c676  (244 bytes)

void FUN_ram_0007c676(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  char cStack_a;
  byte bStack_9;
  
  if ((param_3 != 0) && (param_2 == 0xc)) {
    *(char *)(param_3 + 2) = (char)*(undefined2 *)(param_1 + 10);
    *(char *)(param_3 + 3) = (char)((ushort)*(undefined2 *)(param_1 + 10) >> 8);
    *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) & 0xf3;
    cStack_a = '\0';
    FUN_ram_00028cd8(&bStack_9,&cStack_a);
    if ((cStack_a == '\0') || (((bStack_9 & 0x10) != 0 || ((bStack_9 & 2) != 0)))) {
      bVar1 = 0;
    }
    else {
      bVar1 = 4;
    }
    *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) | bVar1;
    iVar2 = (int)*(char *)(DAT_ram_010350d0 + 0xd);
    if (((iVar2 << 0x1b < 0) || (iVar2 << 0x1e < 0)) || (iVar2 << 0x1d < 0)) {
      bVar1 = 0;
    }
    else {
      bVar1 = 8;
    }
    *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) | bVar1;
  }
  return;
}


/* ---- disassembly ----
ram:0007c676  add -0xc,sp
ram:0007c678  st.w lp,0x8[sp]
ram:0007c67c  st.w r29,0x4[sp]
ram:0007c680  mov r6,r10
ram:0007c682  mov r8,r29
ram:0007c684  cmp r0,r29
ram:0007c686  be 0x0007c75e
ram:0007c688  mov r7,r11
ram:0007c68a  cmp 0xc,r11
ram:0007c68c  bne 0x0007c75e
ram:0007c68e  addi 0x2,r29,r17
ram:0007c692  ld.hu 0xa[r10],r16
ram:0007c696  andi 0xff,r16,r15
ram:0007c69a  mov r15,r14
ram:0007c69c  zxb r14
ram:0007c69e  st.b r14,0x0[r17]
ram:0007c6a2  addi 0x3,r29,r13
ram:0007c6a6  ld.hu 0xa[r10],r12
ram:0007c6aa  mov r12,r11
ram:0007c6ac  sar 0x8,r11
ram:0007c6ae  andi 0xff,r11,r10
ram:0007c6b2  mov r10,r17
ram:0007c6b4  zxb r17
ram:0007c6b6  st.b r17,0x0[r13]
ram:0007c6ba  addi 0x6,r29,r16
ram:0007c6be  ld.bu 0x0[r16],r15
ram:0007c6c2  andi 0xf3,r15,r15
ram:0007c6c6  st.b r15,0x0[r16]
ram:0007c6ca  st.b r0,0x2[sp]
ram:0007c6ce  mov 0x0,r10
ram:0007c6d0  movea 0x3,sp,r6
ram:0007c6d4  movea 0x2,sp,r7
ram:0007c6d8  jarl 0x00028cd8,lp
ram:0007c6dc  ld.bu 0x2[sp],r14
ram:0007c6e0  cmp r0,r14
ram:0007c6e2  be 0x0007c6e8
ram:0007c6e4  mov 0x1,r10
ram:0007c6e6  br 0x0007c6ea
ram:0007c6e8  LAB_ram_0007c6e8: mov 0x0,r10
ram:0007c6ea  LAB_ram_0007c6ea: mov r10,r13
ram:0007c6ec  cmp r0,r13
ram:0007c6ee  be 0x0007c708
ram:0007c6f0  movea 0x1,sp,r19
ram:0007c6f4  tst1 0x4,0x2[r19]
ram:0007c6f8  bne 0x0007c708
ram:0007c6fa  movea 0x1,sp,r19
ram:0007c6fe  tst1 0x1,0x2[r19]
ram:0007c702  bne 0x0007c708
ram:0007c704  mov 0x4,r10
ram:0007c706  br 0x0007c70a
ram:0007c708  LAB_ram_0007c708: mov 0x0,r10
ram:0007c70a  LAB_ram_0007c70a: mov r10,r12
ram:0007c70c  mov r12,r11
ram:0007c70e  addi 0x6,r29,r10
ram:0007c712  ld.bu 0x0[r10],r17
ram:0007c716  or r11,r17
ram:0007c718  st.b r17,0x0[r10]
ram:0007c71c  movhi 0x103,r0,r16
ram:0007c720  ld.w 0x50d0[r16],r16
ram:0007c724  ld.b 0xd[r16],r10
ram:0007c728  mov r10,r15
ram:0007c72a  shl 0x1b,r15
ram:0007c72c  shr 0x1f,r15
ram:0007c72e  cmp r0,r15
ram:0007c730  bne 0x0007c74a
ram:0007c732  mov r10,r14
ram:0007c734  shl 0x1e,r14
ram:0007c736  shr 0x1f,r14
ram:0007c738  cmp r0,r14
ram:0007c73a  bne 0x0007c74a
ram:0007c73c  mov r10,r13
ram:0007c73e  shl 0x1d,r13
ram:0007c740  shr 0x1f,r13
ram:0007c742  cmp r0,r13
ram:0007c744  bne 0x0007c74a
ram:0007c746  mov 0x8,r10
ram:0007c748  br 0x0007c74c
ram:0007c74a  LAB_ram_0007c74a: mov 0x0,r10
ram:0007c74c  LAB_ram_0007c74c: mov r10,r12
ram:0007c74e  mov r12,r11
ram:0007c750  addi 0x6,r29,r10
ram:0007c754  ld.bu 0x0[r10],r17
ram:0007c758  or r11,r17
ram:0007c75a  st.b r17,0x0[r10]
ram:0007c75e  LAB_ram_0007c75e: ld.w 0x8[sp],lp
ram:0007c762  ld.w 0x4[sp],r29
ram:0007c766  add 0xc,sp
ram:0007c768  jmp [lp]
*/
