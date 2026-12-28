// FUN_ram_0009d77c @ ram:0009d77c  (410 bytes)

uint FUN_ram_0009d77c(int param_1,int param_2,undefined1 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 == 1) {
    FUN_ram_0008bf60(param_1 + 0xcc,0,0);
    FUN_ram_0008bf60(param_1 + 0x1dc,0,0);
    FUN_ram_0008bf60(param_1 + 0x2ec,0,0);
    FUN_ram_0008bf60(param_1 + 0x3fc,0,0);
    FUN_ram_0008c466(param_1 + 0xcc,1,10);
    FUN_ram_0008c466(param_1 + 0x1dc,1,10);
    FUN_ram_0008c466(param_1 + 0x2ec,1,10);
    FUN_ram_0008c466(param_1 + 0x3fc,1,10);
    FUN_ram_0008c312(param_1 + 0xcc,&DAT_ram_000db216);
    FUN_ram_0008c312(param_1 + 0x1dc,&DAT_ram_000db216);
    FUN_ram_0008c312(param_1 + 0x2ec,&DAT_ram_000db216);
    FUN_ram_0008c312(param_1 + 0x3fc,&DAT_ram_000db216);
    uVar1 = FUN_ram_0009f62e();
    iVar3 = FUN_ram_0009f70a(uVar1);
    if (iVar3 == 0) {
      FUN_ram_0008c05c(param_1 + 0xcc,0x7d);
      FUN_ram_0008c05c(param_1 + 0x1dc,0x7e);
      FUN_ram_0008c05c(param_1 + 0x2ec,0x7f);
    }
    else {
      FUN_ram_0008c05c(param_1 + 0xcc,0x79);
      FUN_ram_0008c05c(param_1 + 0x1dc,0x7a);
      FUN_ram_0008c05c(param_1 + 0x2ec,0x7b);
      FUN_ram_0008c05c(param_1 + 0x3fc,0x7c);
    }
  }
  uVar2 = FUN_ram_0008f2f2(param_1,param_2,param_3,param_4);
  if (param_2 == 3) {
    iVar3 = FUN_ram_0008bddc(param_1 + 0xbc,3,param_3,uVar2 + param_4);
    uVar2 = uVar2 + iVar3 & 0xffff;
    iVar3 = FUN_ram_0008bddc(param_1 + 0xac,3,param_3,uVar2 + param_4);
    uVar2 = uVar2 + iVar3 & 0xffff;
  }
  return uVar2 & 0xffff;
}


/* ---- disassembly ----
ram:0009d77c  addi -0x18,sp,sp
ram:0009d780  st.w lp,0x14[sp]
ram:0009d784  st.w r25,0x10[sp]
ram:0009d788  st.w r26,0xc[sp]
ram:0009d78c  st.w r27,0x8[sp]
ram:0009d790  st.w r28,0x4[sp]
ram:0009d794  st.w r29,0x0[sp]
ram:0009d798  mov r6,r29
ram:0009d79a  mov r7,r26
ram:0009d79c  mov r8,r27
ram:0009d79e  zxb r27
ram:0009d7a0  mov r9,r25
ram:0009d7a2  mov 0x0,r28
ram:0009d7a4  cmp 0x1,r26
ram:0009d7a6  be 0x0009d7ac
ram:0009d7a8  jr 0x0009d8a8
ram:0009d7ac  LAB_ram_0009d7ac: movea 0xcc,r29,r6
ram:0009d7b0  mov 0x0,r7
ram:0009d7b2  mov 0x0,r8
ram:0009d7b4  jarl 0x0008bf60,lp
ram:0009d7b8  movea 0x1dc,r29,r6
ram:0009d7bc  mov 0x0,r7
ram:0009d7be  mov 0x0,r8
ram:0009d7c0  jarl 0x0008bf60,lp
ram:0009d7c4  movea 0x2ec,r29,r6
ram:0009d7c8  mov 0x0,r7
ram:0009d7ca  mov 0x0,r8
ram:0009d7cc  jarl 0x0008bf60,lp
ram:0009d7d0  movea 0x3fc,r29,r6
ram:0009d7d4  mov 0x0,r7
ram:0009d7d6  mov 0x0,r8
ram:0009d7d8  jarl 0x0008bf60,lp
ram:0009d7dc  movea 0xcc,r29,r6
ram:0009d7e0  mov 0x1,r7
ram:0009d7e2  mov 0xa,r8
ram:0009d7e4  jarl 0x0008c466,lp
ram:0009d7e8  movea 0x1dc,r29,r6
ram:0009d7ec  mov 0x1,r7
ram:0009d7ee  mov 0xa,r8
ram:0009d7f0  jarl 0x0008c466,lp
ram:0009d7f4  movea 0x2ec,r29,r6
ram:0009d7f8  mov 0x1,r7
ram:0009d7fa  mov 0xa,r8
ram:0009d7fc  jarl 0x0008c466,lp
ram:0009d800  movea 0x3fc,r29,r6
ram:0009d804  mov 0x1,r7
ram:0009d806  mov 0xa,r8
ram:0009d808  jarl 0x0008c466,lp
ram:0009d80c  movea 0xcc,r29,r6
ram:0009d810  mov 0xdb216,r7
ram:0009d816  jarl 0x0008c312,lp
ram:0009d81a  movea 0x1dc,r29,r6
ram:0009d81e  mov 0xdb216,r7
ram:0009d824  jarl 0x0008c312,lp
ram:0009d828  movea 0x2ec,r29,r6
ram:0009d82c  mov 0xdb216,r7
ram:0009d832  jarl 0x0008c312,lp
ram:0009d836  movea 0x3fc,r29,r6
ram:0009d83a  mov 0xdb216,r7
ram:0009d840  jarl 0x0008c312,lp
ram:0009d844  jarl 0x0009f62e,lp
ram:0009d848  mov r10,r6
ram:0009d84a  jarl 0x0009f70a,lp
ram:0009d84e  cmp r0,r10
ram:0009d850  be 0x0009d884
ram:0009d852  movea 0xcc,r29,r6
ram:0009d856  movea 0x79,r0,r7
ram:0009d85a  jarl 0x0008c05c,lp
ram:0009d85e  movea 0x1dc,r29,r6
ram:0009d862  movea 0x7a,r0,r7
ram:0009d866  jarl 0x0008c05c,lp
ram:0009d86a  movea 0x2ec,r29,r6
ram:0009d86e  movea 0x7b,r0,r7
ram:0009d872  jarl 0x0008c05c,lp
ram:0009d876  movea 0x3fc,r29,r6
ram:0009d87a  movea 0x7c,r0,r7
ram:0009d87e  jarl 0x0008c05c,lp
ram:0009d882  br 0x0009d8a8
ram:0009d884  LAB_ram_0009d884: movea 0xcc,r29,r6
ram:0009d888  movea 0x7d,r0,r7
ram:0009d88c  jarl 0x0008c05c,lp
ram:0009d890  movea 0x1dc,r29,r6
ram:0009d894  movea 0x7e,r0,r7
ram:0009d898  jarl 0x0008c05c,lp
ram:0009d89c  movea 0x2ec,r29,r6
ram:0009d8a0  movea 0x7f,r0,r7
ram:0009d8a4  jarl 0x0008c05c,lp
ram:0009d8a8  LAB_ram_0009d8a8: mov r29,r6
ram:0009d8aa  mov r26,r7
ram:0009d8ac  mov r27,r17
ram:0009d8ae  mov r17,r8
ram:0009d8b0  mov r25,r9
ram:0009d8b2  jarl 0x0008f2f2,lp
ram:0009d8b6  mov r10,r11
ram:0009d8b8  mov r11,r28
ram:0009d8ba  cmp 0x3,r26
ram:0009d8bc  bne 0x0009d8f0
ram:0009d8be  movea 0xbc,r29,r6
ram:0009d8c2  mov r27,r16
ram:0009d8c4  mov r16,r8
ram:0009d8c6  mov r28,r15
ram:0009d8c8  add r25,r15
ram:0009d8ca  mov r15,r9
ram:0009d8cc  mov 0x3,r7
ram:0009d8ce  jarl 0x0008bddc,lp
ram:0009d8d2  add r10,r28
ram:0009d8d4  zxh r28
ram:0009d8d6  movea 0xac,r29,r6
ram:0009d8da  mov r27,r14
ram:0009d8dc  mov r14,r8
ram:0009d8de  mov r28,r13
ram:0009d8e0  add r25,r13
ram:0009d8e2  mov r13,r9
ram:0009d8e4  mov 0x3,r7
ram:0009d8e6  jarl 0x0008bddc,lp
ram:0009d8ea  mov r10,r11
ram:0009d8ec  add r11,r28
ram:0009d8ee  zxh r28
ram:0009d8f0  LAB_ram_0009d8f0: mov r28,r12
ram:0009d8f2  mov r12,r11
ram:0009d8f4  zxh r11
ram:0009d8f6  mov r11,r10
ram:0009d8f8  ld.w 0x14[sp],lp
ram:0009d8fc  ld.w 0x0[sp],r29
ram:0009d900  ld.w 0x4[sp],r28
ram:0009d904  ld.w 0x8[sp],r27
ram:0009d908  ld.w 0xc[sp],r26
ram:0009d90c  ld.w 0x10[sp],r25
ram:0009d910  addi 0x18,sp,sp
ram:0009d914  jmp [lp]
*/
