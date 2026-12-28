// FUN_ram_000a8f88 @ ram:000a8f88  (212 bytes)

void FUN_ram_000a8f88(char param_1,undefined1 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  FUN_ram_000a8ae0();
  iVar1 = FUN_ram_000a8e20(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_000a8e20(param_2);
    if (iVar1 == 0) {
      FUN_ram_000a8ae0();
      iVar1 = FUN_ram_000a8e20(param_1 + '\x01');
      if (iVar1 == 0) {
        for (uVar2 = 0; uVar2 < (param_4 & 0xff); uVar2 = uVar2 + 1 & 0xff) {
          if ((int)uVar2 < (int)((param_4 & 0xff) - 1)) {
            FUN_ram_000a8e7c(uVar2 + param_3,0);
          }
          else {
            FUN_ram_000a8e7c(uVar2 + param_3,1);
          }
        }
      }
      else {
        DAT_ram_01042258 = 3;
      }
    }
    else {
      DAT_ram_01042258 = 4;
    }
  }
  else {
    DAT_ram_01042258 = 2;
  }
  FUN_ram_000a8bd6();
  return;
}


/* ---- disassembly ----
ram:000a8f88  addi -0x14,sp,sp
ram:000a8f8c  st.w lp,0x10[sp]
ram:000a8f90  st.w r26,0xc[sp]
ram:000a8f94  st.w r27,0x8[sp]
ram:000a8f98  st.w r28,0x4[sp]
ram:000a8f9c  st.w r29,0x0[sp]
ram:000a8fa0  mov r6,r29
ram:000a8fa2  zxb r29
ram:000a8fa4  mov r7,r27
ram:000a8fa6  zxb r27
ram:000a8fa8  mov r8,r26
ram:000a8faa  mov r9,r28
ram:000a8fac  zxb r28
ram:000a8fae  jarl 0x000a8ae0,lp
ram:000a8fb2  mov r29,r17
ram:000a8fb4  mov r17,r6
ram:000a8fb6  jarl 0x000a8e20,lp
ram:000a8fba  cmp r0,r10
ram:000a8fbc  bne 0x000a9034
ram:000a8fbe  mov r27,r16
ram:000a8fc0  mov r16,r6
ram:000a8fc2  jarl 0x000a8e20,lp
ram:000a8fc6  cmp r0,r10
ram:000a8fc8  bne 0x000a9028
ram:000a8fca  jarl 0x000a8ae0,lp
ram:000a8fce  mov r29,r15
ram:000a8fd0  addi 0x1,r15,r14
ram:000a8fd4  mov r14,r13
ram:000a8fd6  zxb r13
ram:000a8fd8  mov r13,r12
ram:000a8fda  mov r12,r6
ram:000a8fdc  jarl 0x000a8e20,lp
ram:000a8fe0  cmp r0,r10
ram:000a8fe2  bne 0x000a901c
ram:000a8fe4  mov 0x0,r29
ram:000a8fe6  br 0x000a9012
ram:000a8fe8  LAB_ram_000a8fe8: mov r29,r11
ram:000a8fea  mov r28,r10
ram:000a8fec  addi -0x1,r10,r17
ram:000a8ff0  cmp r17,r11
ram:000a8ff2  bge 0x000a9002
ram:000a8ff4  mov r29,r16
ram:000a8ff6  add r26,r16
ram:000a8ff8  mov r16,r6
ram:000a8ffa  mov 0x0,r7
ram:000a8ffc  jarl 0x000a8e7c,lp
ram:000a9000  br 0x000a900e
ram:000a9002  LAB_ram_000a9002: mov r29,r15
ram:000a9004  add r26,r15
ram:000a9006  mov r15,r6
ram:000a9008  mov 0x1,r7
ram:000a900a  jarl 0x000a8e7c,lp
ram:000a900e  LAB_ram_000a900e: add 0x1,r29
ram:000a9010  zxb r29
ram:000a9012  LAB_ram_000a9012: mov r29,r14
ram:000a9014  mov r28,r13
ram:000a9016  cmp r13,r14
ram:000a9018  bc 0x000a8fe8
ram:000a901a  br 0x000a903e
ram:000a901c  LAB_ram_000a901c: mov 0x3,r12
ram:000a901e  movhi 0x104,r0,r1
ram:000a9022  st.w r12,0x2258[r1]
ram:000a9026  br 0x000a903e
ram:000a9028  LAB_ram_000a9028: mov 0x4,r11
ram:000a902a  movhi 0x104,r0,r1
ram:000a902e  st.w r11,0x2258[r1]
ram:000a9032  br 0x000a903e
ram:000a9034  LAB_ram_000a9034: mov 0x2,r10
ram:000a9036  movhi 0x104,r0,r1
ram:000a903a  st.w r10,0x2258[r1]
ram:000a903e  LAB_ram_000a903e: jarl 0x000a8bd6,lp
ram:000a9042  ld.w 0x10[sp],lp
ram:000a9046  ld.w 0x0[sp],r29
ram:000a904a  ld.w 0x4[sp],r28
ram:000a904e  ld.w 0x8[sp],r27
ram:000a9052  ld.w 0xc[sp],r26
ram:000a9056  addi 0x14,sp,sp
ram:000a905a  jmp [lp]
*/
