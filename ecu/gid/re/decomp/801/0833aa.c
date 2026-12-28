// FUN_ram_000833aa @ ram:000833aa  (96 bytes)

undefined4 FUN_ram_000833aa(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x74))
                    (*(short *)(*(int *)(param_1 + 100) + 0x70) + param_1);
  if ((iVar1 != 0) && (iVar1 = FUN_ram_00070aa4(param_1), iVar1 == 0)) {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000833aa  add -0xc,sp
ram:000833ac  st.w lp,0x8[sp]
ram:000833b0  st.w r28,0x4[sp]
ram:000833b4  st.w r29,0x0[sp]
ram:000833b8  mov r6,r29
ram:000833ba  mov 0x1,r28
ram:000833bc  ld.w 0x64[r29],r10
ram:000833c0  addi 0x70,r10,r10
ram:000833c4  ld.h 0x0[r10],r16
ram:000833c8  mov r16,r17
ram:000833ca  add r29,r17
ram:000833cc  mov r17,r6
ram:000833ce  ld.w 0x4[r10],r15
ram:000833d2  mov 0x833da,lp
ram:000833d8  jmp [r15]
ram:000833da  mov r10,r11
ram:000833dc  cmp r0,r11
ram:000833de  be 0x000833ee
ram:000833e0  mov r29,r6
ram:000833e2  jarl 0x00070aa4,lp
ram:000833e6  mov r10,r11
ram:000833e8  cmp r0,r11
ram:000833ea  bne 0x000833ee
ram:000833ec  mov 0x0,r28
ram:000833ee  LAB_ram_000833ee: mov r28,r14
ram:000833f0  zxb r14
ram:000833f2  mov r14,r13
ram:000833f4  mov r13,r11
ram:000833f6  zxb r11
ram:000833f8  mov r11,r10
ram:000833fa  ld.w 0x8[sp],lp
ram:000833fe  ld.w 0x0[sp],r29
ram:00083402  ld.w 0x4[sp],r28
ram:00083406  add 0xc,sp
ram:00083408  jmp [lp]
*/
