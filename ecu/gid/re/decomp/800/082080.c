// FUN_ram_00082080 @ ram:00082080  (132 bytes)

undefined4 FUN_ram_00082080(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  bVar1 = false;
  iVar2 = (**(code **)(*(int *)(param_1 + 0x4d0) + 0x14))
                    ((int)*(short *)(*(int *)(param_1 + 0x4d0) + 0x10) + param_1 + 0x4cc);
  if ((iVar2 != 0) && (iVar2 = FUN_ram_0007b946(param_1 + 0x68), iVar2 != 0)) {
    bVar1 = true;
  }
  uVar3 = 0;
  if ((bVar1) && (iVar2 = FUN_ram_0007bc3a(param_1 + 0x474), iVar2 != 0)) {
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00082080  add -0xc,sp
ram:00082082  st.w lp,0x8[sp]
ram:00082086  st.w r28,0x4[sp]
ram:0008208a  st.w r29,0x0[sp]
ram:0008208e  mov r6,r29
ram:00082090  mov 0x0,r28
ram:00082092  ld.w 0x4d0[r29],r10
ram:00082096  addi 0x10,r10,r10
ram:0008209a  ld.h 0x0[r10],r16
ram:0008209e  movea 0x4cc,r29,r15
ram:000820a2  mov r16,r17
ram:000820a4  add r15,r17
ram:000820a6  mov r17,r6
ram:000820a8  ld.w 0x4[r10],r14
ram:000820ac  mov 0x820b4,lp
ram:000820b2  jmp [r14]
ram:000820b4  mov r10,r11
ram:000820b6  cmp r0,r11
ram:000820b8  be 0x000820ca
ram:000820ba  movea 0x68,r29,r6
ram:000820be  jarl 0x0007b946,lp
ram:000820c2  mov r10,r11
ram:000820c4  cmp r0,r11
ram:000820c6  be 0x000820ca
ram:000820c8  mov 0x1,r28
ram:000820ca  LAB_ram_000820ca: mov r28,r13
ram:000820cc  zxb r13
ram:000820ce  mov r13,r11
ram:000820d0  mov 0x0,r28
ram:000820d2  mov r11,r12
ram:000820d4  cmp r0,r12
ram:000820d6  be 0x000820e8
ram:000820d8  movea 0x474,r29,r6
ram:000820dc  jarl 0x0007bc3a,lp
ram:000820e0  mov r10,r11
ram:000820e2  cmp r0,r11
ram:000820e4  be 0x000820e8
ram:000820e6  mov 0x1,r28
ram:000820e8  LAB_ram_000820e8: mov r28,r11
ram:000820ea  zxb r11
ram:000820ec  mov r11,r10
ram:000820ee  mov r10,r11
ram:000820f0  zxb r11
ram:000820f2  mov r11,r10
ram:000820f4  ld.w 0x8[sp],lp
ram:000820f8  ld.w 0x0[sp],r29
ram:000820fc  ld.w 0x4[sp],r28
ram:00082100  add 0xc,sp
ram:00082102  jmp [lp]
*/
