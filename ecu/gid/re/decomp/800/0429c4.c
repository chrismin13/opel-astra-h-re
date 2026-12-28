// FUN_ram_000429c4 @ ram:000429c4  (154 bytes)

void FUN_ram_000429c4(char param_1)

{
  int iVar1;
  
  if ((param_1 == '\0') && (iVar1 = FUN_ram_00042984(), *(char *)(iVar1 + 0x11c) != '\0')) {
    DAT_ram_01044eb4 = DAT_ram_01044eb4 | 0x80;
    FUN_ram_000120a4(0);
    iVar1 = FUN_ram_00042984();
    gid_dimming_set_output(iVar1 + 0x90,0);
    FUN_ram_000a4f22();
    iVar1 = FUN_ram_00042984();
    gid_dimming_set_output(iVar1 + 0x90,DAT_ram_010089c0);
    iVar1 = FUN_ram_00042984();
    *(undefined1 *)(iVar1 + 0x11c) = 0;
  }
  else if (param_1 != '\0') {
    DAT_ram_01044eb4 = DAT_ram_01044eb4 & 0x7f;
    FUN_ram_000120a4(0);
    iVar1 = FUN_ram_00042984();
    gid_dimming_set_output(iVar1 + 0x90,0);
    FUN_ram_000a4f4a();
    iVar1 = FUN_ram_00042984();
    *(char *)(iVar1 + 0x11c) = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000429c4  add -0x8,sp
ram:000429c6  st.w lp,0x4[sp]
ram:000429ca  st.w r29,0x0[sp]
ram:000429ce  mov r6,r29
ram:000429d0  zxb r29
ram:000429d2  mov r29,r17
ram:000429d4  cmp r0,r17
ram:000429d6  bne 0x00042a24
ram:000429d8  jarl 0x00042984,lp
ram:000429dc  ld.bu 0x11c[r10],r10
ram:000429e0  cmp r0,r10
ram:000429e2  be 0x00042a24
ram:000429e4  movhi 0x104,r0,r1
ram:000429e8  set1 0x7,0x4eb4[r1]
ram:000429ec  mov 0x0,r6
ram:000429ee  jarl 0x000120a4,lp
ram:000429f2  jarl 0x00042984,lp
ram:000429f6  movea 0x90,r10,r6
ram:000429fa  mov 0x0,r7
ram:000429fc  jarl 0x0004811a,lp
ram:00042a00  jarl 0x000a4f22,lp
ram:00042a04  jarl 0x00042984,lp
ram:00042a08  movea 0x90,r10,r6
ram:00042a0c  movhi 0x101,r0,r16
ram:00042a10  ld.hu -0x7640[r16],r16
ram:00042a14  mov r16,r7
ram:00042a16  jarl 0x0004811a,lp
ram:00042a1a  jarl 0x00042984,lp
ram:00042a1e  st.b r0,0x11c[r10]
ram:00042a22  br 0x00042a52
ram:00042a24  LAB_ram_00042a24: mov r29,r15
ram:00042a26  cmp r0,r15
ram:00042a28  be 0x00042a52
ram:00042a2a  movhi 0x104,r0,r1
ram:00042a2e  clr1 0x7,0x4eb4[r1]
ram:00042a32  mov 0x0,r6
ram:00042a34  jarl 0x000120a4,lp
ram:00042a38  jarl 0x00042984,lp
ram:00042a3c  movea 0x90,r10,r6
ram:00042a40  mov 0x0,r7
ram:00042a42  jarl 0x0004811a,lp
ram:00042a46  jarl 0x000a4f4a,lp
ram:00042a4a  jarl 0x00042984,lp
ram:00042a4e  st.b r29,0x11c[r10]
ram:00042a52  LAB_ram_00042a52: ld.w 0x4[sp],lp
ram:00042a56  ld.w 0x0[sp],r29
ram:00042a5a  add 0x8,sp
ram:00042a5c  jmp [lp]
*/
