// FUN_ram_0008c8a2 @ ram:0008c8a2  (154 bytes)

void FUN_ram_0008c8a2(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0x10;
  if (4 < (int)(0xff - (uint)*(byte *)(param_1 + 5))) {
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
ram:0008c8a2  add -0x8,sp
ram:0008c8a4  st.w lp,0x4[sp]
ram:0008c8a8  st.w r29,0x0[sp]
ram:0008c8ac  mov r6,r29
ram:0008c8ae  ld.bu 0x5[r29],r15
ram:0008c8b2  mov r15,r16
ram:0008c8b4  shl 0x1,r16
ram:0008c8b6  mov r16,r17
ram:0008c8b8  movea 0x10,r29,r14
ram:0008c8bc  mov r17,r10
ram:0008c8be  add r14,r10
ram:0008c8c0  ld.bu 0x5[r29],r13
ram:0008c8c4  movea 0xff,r0,r11
ram:0008c8c8  mov r11,r12
ram:0008c8ca  sub r13,r12
ram:0008c8cc  cmp 0x4,r12
ram:0008c8ce  ble 0x0008c930
ram:0008c8d0  mov r7,r11
ram:0008c8d2  cmp 0x1,r11
ram:0008c8d4  bc 0x0008c8de
ram:0008c8d6  be 0x0008c8f8
ram:0008c8d8  cmp 0x2,r11
ram:0008c8da  be 0x0008c912
ram:0008c8dc  br 0x0008c92a
ram:0008c8de  LAB_ram_0008c8de: mov r10,r6
ram:0008c8e0  mov 0xd9b80,r7
ram:0008c8e6  mov 0x8,r8
ram:0008c8e8  jarl 0x000acbce,lp
ram:0008c8ec  ld.bu 0x5[r29],r10
ram:0008c8f0  add 0x4,r10
ram:0008c8f2  st.b r10,0x5[r29]
ram:0008c8f6  br 0x0008c92a
ram:0008c8f8  LAB_ram_0008c8f8: mov r10,r6
ram:0008c8fa  mov 0xd9b70,r7
ram:0008c900  mov 0x8,r8
ram:0008c902  jarl 0x000acbce,lp
ram:0008c906  ld.bu 0x5[r29],r17
ram:0008c90a  add 0x4,r17
ram:0008c90c  st.b r17,0x5[r29]
ram:0008c910  br 0x0008c92a
ram:0008c912  LAB_ram_0008c912: mov r10,r6
ram:0008c914  mov 0xd9b78,r7
ram:0008c91a  mov 0x8,r8
ram:0008c91c  jarl 0x000acbce,lp
ram:0008c920  ld.bu 0x5[r29],r16
ram:0008c924  add 0x4,r16
ram:0008c926  st.b r16,0x5[r29]
ram:0008c92a  LAB_ram_0008c92a: mov 0x1,r15
ram:0008c92c  st.b r15,0x8[r29]
ram:0008c930  LAB_ram_0008c930: ld.w 0x4[sp],lp
ram:0008c934  ld.w 0x0[sp],r29
ram:0008c938  add 0x8,sp
ram:0008c93a  jmp [lp]
*/
