// FUN_ram_0008bedc @ ram:0008bedc  (154 bytes)

void FUN_ram_0008bedc(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0x10;
  if (4 < (int)(0xff - (uint)*(byte *)(param_1 + 5))) {
    if (param_2 == 0) {
      FUN_ram_000abd0e(iVar1,&DAT_ram_000d8908,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    else if (param_2 == 1) {
      FUN_ram_000abd0e(iVar1,&DAT_ram_000d88f8,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    else if (param_2 == 2) {
      FUN_ram_000abd0e(iVar1,&DAT_ram_000d8900,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008bedc  add -0x8,sp
ram:0008bede  st.w lp,0x4[sp]
ram:0008bee2  st.w r29,0x0[sp]
ram:0008bee6  mov r6,r29
ram:0008bee8  ld.bu 0x5[r29],r15
ram:0008beec  mov r15,r16
ram:0008beee  shl 0x1,r16
ram:0008bef0  mov r16,r17
ram:0008bef2  movea 0x10,r29,r14
ram:0008bef6  mov r17,r10
ram:0008bef8  add r14,r10
ram:0008befa  ld.bu 0x5[r29],r13
ram:0008befe  movea 0xff,r0,r11
ram:0008bf02  mov r11,r12
ram:0008bf04  sub r13,r12
ram:0008bf06  cmp 0x4,r12
ram:0008bf08  ble 0x0008bf6a
ram:0008bf0a  mov r7,r11
ram:0008bf0c  cmp 0x1,r11
ram:0008bf0e  bc 0x0008bf18
ram:0008bf10  be 0x0008bf32
ram:0008bf12  cmp 0x2,r11
ram:0008bf14  be 0x0008bf4c
ram:0008bf16  br 0x0008bf64
ram:0008bf18  LAB_ram_0008bf18: mov r10,r6
ram:0008bf1a  mov 0xd8908,r7
ram:0008bf20  mov 0x8,r8
ram:0008bf22  jarl 0x000abd0e,lp
ram:0008bf26  ld.bu 0x5[r29],r10
ram:0008bf2a  add 0x4,r10
ram:0008bf2c  st.b r10,0x5[r29]
ram:0008bf30  br 0x0008bf64
ram:0008bf32  LAB_ram_0008bf32: mov r10,r6
ram:0008bf34  mov 0xd88f8,r7
ram:0008bf3a  mov 0x8,r8
ram:0008bf3c  jarl 0x000abd0e,lp
ram:0008bf40  ld.bu 0x5[r29],r17
ram:0008bf44  add 0x4,r17
ram:0008bf46  st.b r17,0x5[r29]
ram:0008bf4a  br 0x0008bf64
ram:0008bf4c  LAB_ram_0008bf4c: mov r10,r6
ram:0008bf4e  mov 0xd8900,r7
ram:0008bf54  mov 0x8,r8
ram:0008bf56  jarl 0x000abd0e,lp
ram:0008bf5a  ld.bu 0x5[r29],r16
ram:0008bf5e  add 0x4,r16
ram:0008bf60  st.b r16,0x5[r29]
ram:0008bf64  LAB_ram_0008bf64: mov 0x1,r15
ram:0008bf66  st.b r15,0x8[r29]
ram:0008bf6a  LAB_ram_0008bf6a: ld.w 0x4[sp],lp
ram:0008bf6e  ld.w 0x0[sp],r29
ram:0008bf72  add 0x8,sp
ram:0008bf74  jmp [lp]
*/
