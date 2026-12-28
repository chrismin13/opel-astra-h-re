// FUN_ram_00084f66 @ ram:00084f66  (224 bytes)

void FUN_ram_00084f66(int param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  uint uVar2;
  byte bStack_16;
  byte bStack_15;
  
  iVar1 = FUN_ram_000871f6(param_4,&bStack_16);
  if (iVar1 != 0) {
    uVar2 = (uint)bStack_16;
    if (param_3 == 5) {
      if (*(int *)(param_1 + 4) == 1) {
        *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) & ~bStack_15;
      }
      else {
        *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) | bStack_15;
      }
      iVar1 = FUN_ram_00084ee8(param_1);
      if (iVar1 == 0) {
        *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) & 0xbf;
      }
      else {
        *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) | 0x40;
      }
    }
    else if (param_3 == 6) {
      if (*(char *)(param_1 + 8) == '\0') {
        *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) & ~bStack_15;
      }
      else {
        *(byte *)(uVar2 + param_2) = *(byte *)(uVar2 + param_2) | bStack_15;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00084f66  addi -0x18,sp,sp
ram:00084f6a  st.w lp,0x14[sp]
ram:00084f6e  st.w r26,0x10[sp]
ram:00084f72  st.w r27,0xc[sp]
ram:00084f76  st.w r28,0x8[sp]
ram:00084f7a  st.w r29,0x4[sp]
ram:00084f7e  mov r6,r27
ram:00084f80  mov r7,r28
ram:00084f82  mov r8,r26
ram:00084f84  zxb r9
ram:00084f86  mov r9,r17
ram:00084f88  mov r17,r6
ram:00084f8a  movea 0x2,sp,r7
ram:00084f8e  jarl 0x000871f6,lp
ram:00084f92  cmp r0,r10
ram:00084f94  be 0x0008502c
ram:00084f96  ld.bu 0x2[sp],r29
ram:00084f9a  ld.bu 0x3[sp],r10
ram:00084f9e  mov r26,r11
ram:00084fa0  cmp 0x5,r11
ram:00084fa2  be 0x00084faa
ram:00084fa4  cmp 0x6,r11
ram:00084fa6  be 0x00085000
ram:00084fa8  br 0x0008502c
ram:00084faa  LAB_ram_00084faa: ld.w 0x4[r27],r16
ram:00084fae  cmp 0x1,r16
ram:00084fb0  bne 0x00084fc6
ram:00084fb2  mov r10,r15
ram:00084fb4  not r15,r14
ram:00084fb6  mov r29,r13
ram:00084fb8  add r28,r13
ram:00084fba  ld.bu 0x0[r13],r12
ram:00084fbe  and r14,r12
ram:00084fc0  st.b r12,0x0[r13]
ram:00084fc4  br 0x00084fd8
ram:00084fc6  LAB_ram_00084fc6: mov r10,r11
ram:00084fc8  mov r11,r10
ram:00084fca  mov r29,r17
ram:00084fcc  add r28,r17
ram:00084fce  ld.bu 0x0[r17],r16
ram:00084fd2  or r10,r16
ram:00084fd4  st.b r16,0x0[r17]
ram:00084fd8  LAB_ram_00084fd8: mov r27,r6
ram:00084fda  jarl 0x00084ee8,lp
ram:00084fde  cmp r0,r10
ram:00084fe0  be 0x00084fee
ram:00084fe2  mov r29,r15
ram:00084fe4  add r28,r15
ram:00084fe6  mov r15,r14
ram:00084fe8  set1 0x6,0x0[r14]
ram:00084fec  br 0x0008502c
ram:00084fee  LAB_ram_00084fee: mov r29,r13
ram:00084ff0  add r28,r13
ram:00084ff2  ld.bu 0x0[r13],r12
ram:00084ff6  andi 0xbf,r12,r12
ram:00084ffa  st.b r12,0x0[r13]
ram:00084ffe  br 0x0008502c
ram:00085000  LAB_ram_00085000: ld.bu 0x8[r27],r11
ram:00085004  cmp r0,r11
ram:00085006  bne 0x0008501a
ram:00085008  not r10,r17
ram:0008500a  mov r29,r16
ram:0008500c  add r28,r16
ram:0008500e  ld.bu 0x0[r16],r15
ram:00085012  and r17,r15
ram:00085014  st.b r15,0x0[r16]
ram:00085018  br 0x0008502c
ram:0008501a  LAB_ram_0008501a: mov r10,r14
ram:0008501c  mov r14,r13
ram:0008501e  mov r29,r12
ram:00085020  add r28,r12
ram:00085022  ld.bu 0x0[r12],r11
ram:00085026  or r13,r11
ram:00085028  st.b r11,0x0[r12]
ram:0008502c  LAB_ram_0008502c: ld.w 0x14[sp],lp
ram:00085030  ld.w 0x4[sp],r29
ram:00085034  ld.w 0x8[sp],r28
ram:00085038  ld.w 0xc[sp],r27
ram:0008503c  ld.w 0x10[sp],r26
ram:00085040  addi 0x18,sp,sp
ram:00085044  jmp [lp]
*/
