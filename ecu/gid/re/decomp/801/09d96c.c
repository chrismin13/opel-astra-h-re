// FUN_ram_0009d96c @ ram:0009d96c  (476 bytes)

void FUN_ram_0009d96c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 local_c;
  undefined2 uStack_a;
  
  *(undefined1 *)(param_1 + 0x94) = 1;
  FUN_ram_0008bda4(param_1 + 0x90,0);
  FUN_ram_0008bf1e(param_1 + 0x90,0x21,0);
  *(undefined1 *)(param_1 + 0xa4) = 2;
  FUN_ram_0008bda4(param_1 + 0xa0,0);
  FUN_ram_0008befc(param_1 + 0xa0,0xd,1);
  *(undefined1 *)(param_1 + 0xb4) = 3;
  FUN_ram_0008bda4(param_1 + 0xb0,0);
  FUN_ram_0008befc(param_1 + 0xb0,4,0x22);
  *(undefined1 *)(param_1 + 0xc4) = 4;
  FUN_ram_0008bda4(param_1 + 0xc0,0);
  FUN_ram_0008befc(param_1 + 0xc0,0xc,0x20);
  *(undefined1 *)(param_1 + 0x3e4) = 6;
  FUN_ram_0008bda4(param_1 + 0x3e0,0x100);
  *(undefined1 *)(param_1 + 0x1c4) = 7;
  FUN_ram_0008bda4(param_1 + 0x1c0,0x100);
  *(undefined1 *)(param_1 + 0x2d4) = 8;
  FUN_ram_0008bda4(param_1 + 0x2d0,0x100);
  *(undefined1 *)(param_1 + 0xd4) = 5;
  FUN_ram_0008bda4(param_1 + 0xd0,0x4100);
  FUN_ram_0008bf1e(param_1 + 0xd0,0x21,1);
  *(undefined1 *)(param_1 + 0xe4) = 6;
  FUN_ram_0008bda4(param_1 + 0xe0,0x1100);
  FUN_ram_0008d21e(param_1 + 0xe0,0);
  FUN_ram_0008d1d4(param_1 + 0xe0,1);
  FUN_ram_0008d1ee(param_1 + 0xe0,0);
  FUN_ram_0008d1cc(param_1 + 0xe0,0xc);
  FUN_ram_0008d1c4(param_1 + 0xe0,0xfffffff4);
  uVar1 = FUN_ram_0009f62e();
  iVar2 = FUN_ram_0009f6ee(uVar1);
  if (iVar2 < 0xd) {
    if (iVar2 < -0xc) {
      iVar2 = -0xc;
    }
  }
  else {
    iVar2 = 0xc;
  }
  FUN_ram_0008d1a0(param_1 + 0xe0,iVar2);
  local_c = DAT_ram_000db260;
  uStack_a = DAT_ram_000db262;
  FUN_ram_0008d24e(param_1 + 0xe0,&local_c,1);
  local_c = 0x2b;
  FUN_ram_0008d2d4(param_1 + 0xe0,&local_c,1);
  FUN_ram_0008f0a6(param_1,param_1 + 0x90);
  FUN_ram_0008f0a6(param_1,param_1 + 0xa0);
  FUN_ram_0008f0a6(param_1,param_1 + 0xb0);
  FUN_ram_0008f0a6(param_1,param_1 + 0xc0);
  FUN_ram_0008f0a6(param_1,param_1 + 0x3e0);
  FUN_ram_0008f0a6(param_1,param_1 + 0x1c0);
  FUN_ram_0008f0a6(param_1,param_1 + 0x2d0);
  FUN_ram_0009dd3c(param_1);
  return;
}


/* ---- disassembly ----
ram:0009d96c  add -0xc,sp
ram:0009d96e  st.w lp,0x8[sp]
ram:0009d972  st.w r29,0x4[sp]
ram:0009d976  mov r6,r29
ram:0009d978  mov 0x1,r17
ram:0009d97a  st.b r17,0x94[r29]
ram:0009d97e  movea 0x90,r29,r6
ram:0009d982  mov 0x0,r7
ram:0009d984  jarl 0x0008bda4,lp
ram:0009d988  movea 0x90,r29,r6
ram:0009d98c  movea 0x21,r0,r7
ram:0009d990  mov 0x0,r8
ram:0009d992  jarl 0x0008bf1e,lp
ram:0009d996  mov 0x2,r16
ram:0009d998  st.b r16,0xa4[r29]
ram:0009d99c  movea 0xa0,r29,r6
ram:0009d9a0  mov 0x0,r7
ram:0009d9a2  jarl 0x0008bda4,lp
ram:0009d9a6  movea 0xa0,r29,r6
ram:0009d9aa  mov 0xd,r7
ram:0009d9ac  mov 0x1,r8
ram:0009d9ae  jarl 0x0008befc,lp
ram:0009d9b2  mov 0x3,r15
ram:0009d9b4  st.b r15,0xb4[r29]
ram:0009d9b8  movea 0xb0,r29,r6
ram:0009d9bc  mov 0x0,r7
ram:0009d9be  jarl 0x0008bda4,lp
ram:0009d9c2  movea 0xb0,r29,r6
ram:0009d9c6  mov 0x4,r7
ram:0009d9c8  movea 0x22,r0,r8
ram:0009d9cc  jarl 0x0008befc,lp
ram:0009d9d0  mov 0x4,r14
ram:0009d9d2  st.b r14,0xc4[r29]
ram:0009d9d6  movea 0xc0,r29,r6
ram:0009d9da  mov 0x0,r7
ram:0009d9dc  jarl 0x0008bda4,lp
ram:0009d9e0  movea 0xc0,r29,r6
ram:0009d9e4  mov 0xc,r7
ram:0009d9e6  movea 0x20,r0,r8
ram:0009d9ea  jarl 0x0008befc,lp
ram:0009d9ee  mov 0x6,r13
ram:0009d9f0  st.b r13,0x3e4[r29]
ram:0009d9f4  movea 0x3e0,r29,r6
ram:0009d9f8  movea 0x100,r0,r7
ram:0009d9fc  jarl 0x0008bda4,lp
ram:0009da00  mov 0x7,r12
ram:0009da02  st.b r12,0x1c4[r29]
ram:0009da06  movea 0x1c0,r29,r6
ram:0009da0a  movea 0x100,r0,r7
ram:0009da0e  jarl 0x0008bda4,lp
ram:0009da12  mov 0x8,r11
ram:0009da14  st.b r11,0x2d4[r29]
ram:0009da18  movea 0x2d0,r29,r6
ram:0009da1c  movea 0x100,r0,r7
ram:0009da20  jarl 0x0008bda4,lp
ram:0009da24  mov 0x5,r10
ram:0009da26  st.b r10,0xd4[r29]
ram:0009da2a  movea 0xd0,r29,r6
ram:0009da2e  movea 0x4100,r0,r7
ram:0009da32  jarl 0x0008bda4,lp
ram:0009da36  movea 0xd0,r29,r6
ram:0009da3a  movea 0x21,r0,r7
ram:0009da3e  mov 0x1,r8
ram:0009da40  jarl 0x0008bf1e,lp
ram:0009da44  mov 0x6,r17
ram:0009da46  st.b r17,0xe4[r29]
ram:0009da4a  movea 0xe0,r29,r6
ram:0009da4e  movea 0x1100,r0,r7
ram:0009da52  jarl 0x0008bda4,lp
ram:0009da56  movea 0xe0,r29,r6
ram:0009da5a  mov 0x0,r7
ram:0009da5c  jarl 0x0008d21e,lp
ram:0009da60  movea 0xe0,r29,r6
ram:0009da64  mov 0x1,r7
ram:0009da66  jarl 0x0008d1d4,lp
ram:0009da6a  movea 0xe0,r29,r6
ram:0009da6e  mov 0x0,r7
ram:0009da70  jarl 0x0008d1ee,lp
ram:0009da74  movea 0xe0,r29,r6
ram:0009da78  mov 0xc,r7
ram:0009da7a  jarl 0x0008d1cc,lp
ram:0009da7e  movea 0xe0,r29,r6
ram:0009da82  mov -0xc,r7
ram:0009da84  jarl 0x0008d1c4,lp
ram:0009da88  jarl 0x0009f62e,lp
ram:0009da8c  mov r10,r6
ram:0009da8e  jarl 0x0009f6ee,lp
ram:0009da92  mov r10,r16
ram:0009da94  cmp 0xc,r16
ram:0009da96  ble 0x0009da9c
ram:0009da98  mov 0xc,r10
ram:0009da9a  br 0x0009daa4
ram:0009da9c  LAB_ram_0009da9c: mov r10,r15
ram:0009da9e  cmp -0xc,r15
ram:0009daa0  bge 0x0009daa4
ram:0009daa2  mov -0xc,r10
ram:0009daa4  LAB_ram_0009daa4: movea 0xe0,r29,r6
ram:0009daa8  mov r10,r14
ram:0009daaa  mov r14,r13
ram:0009daac  mov r13,r7
ram:0009daae  jarl 0x0008d1a0,lp
ram:0009dab2  mov 0xdb260,r12
ram:0009dab8  movea 0x0,sp,r11
ram:0009dabc  ld.h 0x0[r12],r10
ram:0009dac0  st.h r10,0x0[r11]
ram:0009dac4  ld.h 0x2[r12],r17
ram:0009dac8  st.h r17,0x2[r11]
ram:0009dacc  movea 0xe0,r29,r6
ram:0009dad0  movea 0x0,sp,r7
ram:0009dad4  mov 0x1,r8
ram:0009dad6  jarl 0x0008d24e,lp
ram:0009dada  movea 0x2b,r0,r16
ram:0009dade  st.h r16,0x0[sp]
ram:0009dae2  movea 0xe0,r29,r6
ram:0009dae6  movea 0x0,sp,r7
ram:0009daea  mov 0x1,r8
ram:0009daec  jarl 0x0008d2d4,lp
ram:0009daf0  mov r29,r6
ram:0009daf2  movea 0x90,r29,r7
ram:0009daf6  jarl 0x0008f0a6,lp
ram:0009dafa  mov r29,r6
ram:0009dafc  movea 0xa0,r29,r7
ram:0009db00  jarl 0x0008f0a6,lp
ram:0009db04  mov r29,r6
ram:0009db06  movea 0xb0,r29,r7
ram:0009db0a  jarl 0x0008f0a6,lp
ram:0009db0e  mov r29,r6
ram:0009db10  movea 0xc0,r29,r7
ram:0009db14  jarl 0x0008f0a6,lp
ram:0009db18  mov r29,r6
ram:0009db1a  movea 0x3e0,r29,r7
ram:0009db1e  jarl 0x0008f0a6,lp
ram:0009db22  mov r29,r6
ram:0009db24  movea 0x1c0,r29,r7
ram:0009db28  jarl 0x0008f0a6,lp
ram:0009db2c  mov r29,r6
ram:0009db2e  movea 0x2d0,r29,r7
ram:0009db32  jarl 0x0008f0a6,lp
ram:0009db36  mov r29,r6
ram:0009db38  jarl 0x0009dd3c,lp
ram:0009db3c  ld.w 0x8[sp],lp
ram:0009db40  ld.w 0x4[sp],r29
ram:0009db44  add 0xc,sp
ram:0009db46  jmp [lp]
*/
