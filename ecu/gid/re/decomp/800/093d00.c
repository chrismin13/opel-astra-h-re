// FUN_ram_00093d00 @ ram:00093d00  (300 bytes)

void FUN_ram_00093d00(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x674] = &DAT_ram_000d8b64;
    param_1[0x675] = 0;
    param_1[0x635] = &DAT_ram_000d8b64;
    param_1[0x636] = 0;
    FUN_ram_000b4ccc(param_1 + 0x5dd,5,0x10,FUN_ram_00093cbc,0,0);
    param_1[0x5ba] = &DAT_ram_000d8b64;
    param_1[0x5bb] = 0;
    FUN_ram_000b4ccc(param_1 + 0x572,0x12,0x10,FUN_ram_00093cbc,0,0);
    param_1[0x537] = &DAT_ram_000d8b64;
    param_1[0x538] = 0;
    param_1[0x4fc] = &DAT_ram_000d8b64;
    param_1[0x4fd] = 0;
    param_1[0x49d] = &DAT_ram_000d8b64;
    param_1[0x49e] = 0;
    param_1[0x43e] = &DAT_ram_000d8b64;
    param_1[0x43f] = 0;
    param_1[999] = &DAT_ram_000d8b64;
    param_1[1000] = 0;
    param_1[0x390] = &DAT_ram_000d8b64;
    param_1[0x391] = 0;
    param_1[0x329] = &DAT_ram_000d8b64;
    param_1[0x32a] = 0;
    FUN_ram_000b4ccc(param_1 + 0x161,2,0x118,FUN_ram_00093cde,0,0);
    *param_1 = &DAT_ram_000d8bf4;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00093d00  addi -0x14,sp,sp
ram:00093d04  st.w lp,0x10[sp]
ram:00093d08  st.w r28,0xc[sp]
ram:00093d0c  st.w r29,0x8[sp]
ram:00093d10  mov r6,r29
ram:00093d12  mov r7,r28
ram:00093d14  cmp r0,r29
ram:00093d16  bne 0x00093d1c
ram:00093d18  jr 0x00093e1a
ram:00093d1c  LAB_ram_00093d1c: mov 0xd8b64,r17
ram:00093d22  st.w r17,0x19d0[r29]
ram:00093d26  st.w r0,0x19d4[r29]
ram:00093d2a  mov 0xd8b64,r16
ram:00093d30  st.w r16,0x18d4[r29]
ram:00093d34  st.w r0,0x18d8[r29]
ram:00093d38  movea 0x1774,r29,r6
ram:00093d3c  mov 0x93cbc,r9
ram:00093d42  st.w r0,0x0[sp]
ram:00093d46  st.w r0,0x4[sp]
ram:00093d4a  mov 0x5,r7
ram:00093d4c  movea 0x10,r0,r8
ram:00093d50  jarl 0x000b4ccc,lp
ram:00093d54  mov 0xd8b64,r15
ram:00093d5a  st.w r15,0x16e8[r29]
ram:00093d5e  st.w r0,0x16ec[r29]
ram:00093d62  movea 0x15c8,r29,r6
ram:00093d66  mov 0x93cbc,r9
ram:00093d6c  st.w r0,0x0[sp]
ram:00093d70  st.w r0,0x4[sp]
ram:00093d74  movea 0x12,r0,r7
ram:00093d78  movea 0x10,r0,r8
ram:00093d7c  jarl 0x000b4ccc,lp
ram:00093d80  mov 0xd8b64,r14
ram:00093d86  st.w r14,0x14dc[r29]
ram:00093d8a  st.w r0,0x14e0[r29]
ram:00093d8e  mov 0xd8b64,r13
ram:00093d94  st.w r13,0x13f0[r29]
ram:00093d98  st.w r0,0x13f4[r29]
ram:00093d9c  mov 0xd8b64,r12
ram:00093da2  st.w r12,0x1274[r29]
ram:00093da6  st.w r0,0x1278[r29]
ram:00093daa  mov 0xd8b64,r11
ram:00093db0  st.w r11,0x10f8[r29]
ram:00093db4  st.w r0,0x10fc[r29]
ram:00093db8  mov 0xd8b64,r10
ram:00093dbe  st.w r10,0xf9c[r29]
ram:00093dc2  st.w r0,0xfa0[r29]
ram:00093dc6  mov 0xd8b64,r17
ram:00093dcc  st.w r17,0xe40[r29]
ram:00093dd0  st.w r0,0xe44[r29]
ram:00093dd4  mov 0xd8b64,r16
ram:00093dda  st.w r16,0xca4[r29]
ram:00093dde  st.w r0,0xca8[r29]
ram:00093de2  movea 0x584,r29,r6
ram:00093de6  mov 0x93cde,r9
ram:00093dec  st.w r0,0x0[sp]
ram:00093df0  st.w r0,0x4[sp]
ram:00093df4  mov 0x2,r7
ram:00093df6  movea 0x118,r0,r8
ram:00093dfa  jarl 0x000b4ccc,lp
ram:00093dfe  mov 0xd8bf4,r15
ram:00093e04  st.w r15,0x0[r29]
ram:00093e08  st.w r0,0x8[r29]
ram:00093e0c  andi 0x1,r28,r14
ram:00093e10  cmp r0,r14
ram:00093e12  be 0x00093e1a
ram:00093e14  mov r29,r6
ram:00093e16  jarl 0x000b5428,lp
ram:00093e1a  LAB_ram_00093e1a: ld.w 0x10[sp],lp
ram:00093e1e  ld.w 0x8[sp],r29
ram:00093e22  ld.w 0xc[sp],r28
ram:00093e26  addi 0x14,sp,sp
ram:00093e2a  jmp [lp]
*/
