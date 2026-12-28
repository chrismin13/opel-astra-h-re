// FUN_ram_000879aa @ ram:000879aa  (212 bytes)

void FUN_ram_000879aa(uint param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 < 0x5b) {
    if (param_1 == 0x19) {
      uVar2 = FUN_ram_00087a9a();
      FUN_ram_00089c18(uVar2);
      uVar2 = FUN_ram_00087a9a();
      FUN_ram_00089a0c(uVar2);
      FUN_ram_0003aa74(0x19,500,8);
    }
    else if (param_1 == 0x3b) {
      uVar2 = FUN_ram_00087a9a();
      FUN_ram_0008a196(uVar2,param_2,param_3);
    }
  }
  else if (param_1 == 0x5b) {
    uVar2 = FUN_ram_00087a9a();
    FUN_ram_00090e08(uVar2,0x4e,param_2,param_3);
  }
  else if (param_1 == 0x70) {
    uVar2 = FUN_ram_00087a9a();
    FUN_ram_00090e08(uVar2,0x70,param_2,param_3);
  }
  else if (param_1 == 0x105) {
    iVar1 = FUN_ram_00087a9a();
    **(undefined1 **)(iVar1 + 0xa00) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:000879aa  add -0xc,sp
ram:000879ac  st.w lp,0x8[sp]
ram:000879b0  st.w r28,0x4[sp]
ram:000879b4  st.w r29,0x0[sp]
ram:000879b8  mov r7,r28
ram:000879ba  mov r8,r29
ram:000879bc  zxb r29
ram:000879be  mov r6,r10
ram:000879c0  movea 0x5b,r0,r18
ram:000879c4  cmp r18,r10
ram:000879c6  bnc 0x000879e0
ram:000879c8  movea 0x19,r0,r18
ram:000879cc  cmp r18,r10
ram:000879ce  be 0x000879fa
ram:000879d0  movea 0x3b,r0,r18
ram:000879d4  cmp r18,r10
ram:000879d6  be 0x00087a5e
ram:000879d8  movea 0x4a,r0,r18
ram:000879dc  cmp r18,r10
ram:000879de  br 0x00087a6e
ram:000879e0  LAB_ram_000879e0: movea 0x5b,r0,r18
ram:000879e4  cmp r18,r10
ram:000879e6  be 0x00087a1e
ram:000879e8  movea 0x70,r0,r18
ram:000879ec  cmp r18,r10
ram:000879ee  be 0x00087a36
ram:000879f0  movea 0x105,r0,r18
ram:000879f4  cmp r18,r10
ram:000879f6  be 0x00087a4e
ram:000879f8  br 0x00087a6e
ram:000879fa  LAB_ram_000879fa: jarl 0x00087a9a,lp
ram:000879fe  mov r10,r6
ram:00087a00  jarl 0x00089c18,lp
ram:00087a04  jarl 0x00087a9a,lp
ram:00087a08  mov r10,r6
ram:00087a0a  jarl 0x00089a0c,lp
ram:00087a0e  movea 0x19,r0,r6
ram:00087a12  movea 0x1f4,r0,r7
ram:00087a16  mov 0x8,r8
ram:00087a18  jarl 0x0003aa74,lp
ram:00087a1c  br 0x00087a6e
ram:00087a1e  LAB_ram_00087a1e: jarl 0x00087a9a,lp
ram:00087a22  mov r10,r6
ram:00087a24  mov r28,r8
ram:00087a26  mov r29,r17
ram:00087a28  mov r17,r16
ram:00087a2a  mov r16,r9
ram:00087a2c  movea 0x4e,r0,r7
ram:00087a30  jarl 0x00090e08,lp
ram:00087a34  br 0x00087a6e
ram:00087a36  LAB_ram_00087a36: jarl 0x00087a9a,lp
ram:00087a3a  mov r10,r6
ram:00087a3c  mov r28,r8
ram:00087a3e  mov r29,r15
ram:00087a40  mov r15,r14
ram:00087a42  mov r14,r9
ram:00087a44  movea 0x70,r0,r7
ram:00087a48  jarl 0x00090e08,lp
ram:00087a4c  br 0x00087a6e
ram:00087a4e  LAB_ram_00087a4e: jarl 0x00087a9a,lp
ram:00087a52  ld.w 0xa00[r10],r13
ram:00087a56  mov 0x1,r12
ram:00087a58  st.b r12,0x0[r13]
ram:00087a5c  br 0x00087a6e
ram:00087a5e  LAB_ram_00087a5e: jarl 0x00087a9a,lp
ram:00087a62  mov r10,r6
ram:00087a64  mov r28,r7
ram:00087a66  mov r29,r11
ram:00087a68  mov r11,r8
ram:00087a6a  jarl 0x0008a196,lp
ram:00087a6e  LAB_ram_00087a6e: ld.w 0x8[sp],lp
ram:00087a72  ld.w 0x0[sp],r29
ram:00087a76  ld.w 0x4[sp],r28
ram:00087a7a  add 0xc,sp
ram:00087a7c  jmp [lp]
*/
