// FUN_ram_0008bc4c @ ram:0008bc4c  (154 bytes)

void FUN_ram_0008bc4c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc;
  if (4 < (int)(0x80 - (uint)*(byte *)(param_1 + 5))) {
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
ram:0008bc4c  add -0x8,sp
ram:0008bc4e  st.w lp,0x4[sp]
ram:0008bc52  st.w r29,0x0[sp]
ram:0008bc56  mov r6,r29
ram:0008bc58  ld.bu 0x5[r29],r15
ram:0008bc5c  mov r15,r16
ram:0008bc5e  shl 0x1,r16
ram:0008bc60  mov r16,r17
ram:0008bc62  movea 0xc,r29,r14
ram:0008bc66  mov r17,r10
ram:0008bc68  add r14,r10
ram:0008bc6a  ld.bu 0x5[r29],r13
ram:0008bc6e  movea 0x80,r0,r11
ram:0008bc72  mov r11,r12
ram:0008bc74  sub r13,r12
ram:0008bc76  cmp 0x4,r12
ram:0008bc78  ble 0x0008bcda
ram:0008bc7a  mov r7,r11
ram:0008bc7c  cmp 0x1,r11
ram:0008bc7e  bc 0x0008bc88
ram:0008bc80  be 0x0008bca2
ram:0008bc82  cmp 0x2,r11
ram:0008bc84  be 0x0008bcbc
ram:0008bc86  br 0x0008bcd4
ram:0008bc88  LAB_ram_0008bc88: mov r10,r6
ram:0008bc8a  mov 0xd8908,r7
ram:0008bc90  mov 0x8,r8
ram:0008bc92  jarl 0x000abd0e,lp
ram:0008bc96  ld.bu 0x5[r29],r10
ram:0008bc9a  add 0x4,r10
ram:0008bc9c  st.b r10,0x5[r29]
ram:0008bca0  br 0x0008bcd4
ram:0008bca2  LAB_ram_0008bca2: mov r10,r6
ram:0008bca4  mov 0xd88f8,r7
ram:0008bcaa  mov 0x8,r8
ram:0008bcac  jarl 0x000abd0e,lp
ram:0008bcb0  ld.bu 0x5[r29],r17
ram:0008bcb4  add 0x4,r17
ram:0008bcb6  st.b r17,0x5[r29]
ram:0008bcba  br 0x0008bcd4
ram:0008bcbc  LAB_ram_0008bcbc: mov r10,r6
ram:0008bcbe  mov 0xd8900,r7
ram:0008bcc4  mov 0x8,r8
ram:0008bcc6  jarl 0x000abd0e,lp
ram:0008bcca  ld.bu 0x5[r29],r16
ram:0008bcce  add 0x4,r16
ram:0008bcd0  st.b r16,0x5[r29]
ram:0008bcd4  LAB_ram_0008bcd4: mov 0x1,r15
ram:0008bcd6  st.b r15,0x8[r29]
ram:0008bcda  LAB_ram_0008bcda: ld.w 0x4[sp],lp
ram:0008bcde  ld.w 0x0[sp],r29
ram:0008bce2  add 0x8,sp
ram:0008bce4  jmp [lp]
*/
