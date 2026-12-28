// FUN_ram_000a8ee0 @ ram:000a8ee0  (168 bytes)

void FUN_ram_000a8ee0(undefined1 param_1,undefined1 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  FUN_ram_000a8ae0();
  iVar1 = FUN_ram_000a8e20(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_000a8e20(param_2);
    if (iVar1 == 0) {
      for (uVar2 = 0; uVar2 < (param_4 & 0xff); uVar2 = uVar2 + 1 & 0xffff) {
        iVar1 = FUN_ram_000a8e20(*(undefined1 *)(uVar2 + param_3));
        if (iVar1 != 0) {
          DAT_ram_01042258 = 5;
          uVar2 = param_4 & 0xff;
        }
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
ram:000a8ee0  addi -0x14,sp,sp
ram:000a8ee4  st.w lp,0x10[sp]
ram:000a8ee8  st.w r26,0xc[sp]
ram:000a8eec  st.w r27,0x8[sp]
ram:000a8ef0  st.w r28,0x4[sp]
ram:000a8ef4  st.w r29,0x0[sp]
ram:000a8ef8  mov r6,r29
ram:000a8efa  zxb r29
ram:000a8efc  mov r7,r27
ram:000a8efe  zxb r27
ram:000a8f00  mov r8,r26
ram:000a8f02  mov r9,r28
ram:000a8f04  zxb r28
ram:000a8f06  jarl 0x000a8ae0,lp
ram:000a8f0a  mov r29,r17
ram:000a8f0c  mov r17,r6
ram:000a8f0e  jarl 0x000a8e20,lp
ram:000a8f12  cmp r0,r10
ram:000a8f14  bne 0x000a8f60
ram:000a8f16  mov r27,r16
ram:000a8f18  mov r16,r6
ram:000a8f1a  jarl 0x000a8e20,lp
ram:000a8f1e  cmp r0,r10
ram:000a8f20  bne 0x000a8f54
ram:000a8f22  mov 0x0,r29
ram:000a8f24  br 0x000a8f4a
ram:000a8f26  LAB_ram_000a8f26: mov r29,r15
ram:000a8f28  add r26,r15
ram:000a8f2a  ld.bu 0x0[r15],r14
ram:000a8f2e  mov r14,r6
ram:000a8f30  jarl 0x000a8e20,lp
ram:000a8f34  cmp r0,r10
ram:000a8f36  be 0x000a8f46
ram:000a8f38  mov 0x5,r13
ram:000a8f3a  movhi 0x104,r0,r1
ram:000a8f3e  st.w r13,0x2258[r1]
ram:000a8f42  mov r28,r12
ram:000a8f44  mov r12,r29
ram:000a8f46  LAB_ram_000a8f46: add 0x1,r29
ram:000a8f48  zxh r29
ram:000a8f4a  LAB_ram_000a8f4a: mov r29,r11
ram:000a8f4c  mov r28,r10
ram:000a8f4e  cmp r10,r11
ram:000a8f50  bc 0x000a8f26
ram:000a8f52  br 0x000a8f6a
ram:000a8f54  LAB_ram_000a8f54: mov 0x4,r17
ram:000a8f56  movhi 0x104,r0,r1
ram:000a8f5a  st.w r17,0x2258[r1]
ram:000a8f5e  br 0x000a8f6a
ram:000a8f60  LAB_ram_000a8f60: mov 0x2,r16
ram:000a8f62  movhi 0x104,r0,r1
ram:000a8f66  st.w r16,0x2258[r1]
ram:000a8f6a  LAB_ram_000a8f6a: jarl 0x000a8bd6,lp
ram:000a8f6e  ld.w 0x10[sp],lp
ram:000a8f72  ld.w 0x0[sp],r29
ram:000a8f76  ld.w 0x4[sp],r28
ram:000a8f7a  ld.w 0x8[sp],r27
ram:000a8f7e  ld.w 0xc[sp],r26
ram:000a8f82  addi 0x14,sp,sp
ram:000a8f86  jmp [lp]
*/
