// FUN_ram_0008c612 @ ram:0008c612  (154 bytes)

void FUN_ram_0008c612(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc;
  if (4 < (int)(0x80 - (uint)*(byte *)(param_1 + 5))) {
    if (param_2 == 0) {
      FUN_ram_000acbce(iVar1,&DAT_ram_000d9b80,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    else if (param_2 == 1) {
      FUN_ram_000acbce(iVar1,&DAT_ram_000d9b70,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    else if (param_2 == 2) {
      FUN_ram_000acbce(iVar1,&DAT_ram_000d9b78,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008c612  add -0x8,sp
ram:0008c614  st.w lp,0x4[sp]
ram:0008c618  st.w r29,0x0[sp]
ram:0008c61c  mov r6,r29
ram:0008c61e  ld.bu 0x5[r29],r15
ram:0008c622  mov r15,r16
ram:0008c624  shl 0x1,r16
ram:0008c626  mov r16,r17
ram:0008c628  movea 0xc,r29,r14
ram:0008c62c  mov r17,r10
ram:0008c62e  add r14,r10
ram:0008c630  ld.bu 0x5[r29],r13
ram:0008c634  movea 0x80,r0,r11
ram:0008c638  mov r11,r12
ram:0008c63a  sub r13,r12
ram:0008c63c  cmp 0x4,r12
ram:0008c63e  ble 0x0008c6a0
ram:0008c640  mov r7,r11
ram:0008c642  cmp 0x1,r11
ram:0008c644  bc 0x0008c64e
ram:0008c646  be 0x0008c668
ram:0008c648  cmp 0x2,r11
ram:0008c64a  be 0x0008c682
ram:0008c64c  br 0x0008c69a
ram:0008c64e  LAB_ram_0008c64e: mov r10,r6
ram:0008c650  mov 0xd9b80,r7
ram:0008c656  mov 0x8,r8
ram:0008c658  jarl 0x000acbce,lp
ram:0008c65c  ld.bu 0x5[r29],r10
ram:0008c660  add 0x4,r10
ram:0008c662  st.b r10,0x5[r29]
ram:0008c666  br 0x0008c69a
ram:0008c668  LAB_ram_0008c668: mov r10,r6
ram:0008c66a  mov 0xd9b70,r7
ram:0008c670  mov 0x8,r8
ram:0008c672  jarl 0x000acbce,lp
ram:0008c676  ld.bu 0x5[r29],r17
ram:0008c67a  add 0x4,r17
ram:0008c67c  st.b r17,0x5[r29]
ram:0008c680  br 0x0008c69a
ram:0008c682  LAB_ram_0008c682: mov r10,r6
ram:0008c684  mov 0xd9b78,r7
ram:0008c68a  mov 0x8,r8
ram:0008c68c  jarl 0x000acbce,lp
ram:0008c690  ld.bu 0x5[r29],r16
ram:0008c694  add 0x4,r16
ram:0008c696  st.b r16,0x5[r29]
ram:0008c69a  LAB_ram_0008c69a: mov 0x1,r15
ram:0008c69c  st.b r15,0x8[r29]
ram:0008c6a0  LAB_ram_0008c6a0: ld.w 0x4[sp],lp
ram:0008c6a4  ld.w 0x0[sp],r29
ram:0008c6a8  add 0x8,sp
ram:0008c6aa  jmp [lp]
*/
