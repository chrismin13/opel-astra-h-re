// FUN_ram_00063e1c @ ram:00063e1c  (198 bytes)

void FUN_ram_00063e1c(int param_1)

{
  uint uVar1;
  
  *(undefined2 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x182) = 0;
  *(undefined1 *)(param_1 + 0x183) = 0;
  *(undefined1 *)(param_1 + 0x184) = 0;
  *(undefined1 *)(param_1 + 0x185) = 0;
  *(undefined1 *)(param_1 + 0x48c) = 0;
  *(undefined1 *)(param_1 + 0x48d) = 0;
  *(undefined1 *)(param_1 + 0x48e) = 0;
  *(undefined1 *)(param_1 + 0x48f) = 0;
  *(undefined1 *)(param_1 + 0xca0) = 0;
  *(undefined1 *)(param_1 + 0xca1) = 0;
  *(undefined2 *)(param_1 + 0xc9c) = 0;
  *(undefined1 *)(param_1 + 0xc9e) = 0;
  *(undefined1 *)(param_1 + 0xc9f) = 0;
  FUN_ram_00063da2();
  *(undefined2 *)(param_1 + 0xca2) = 0;
  uVar1 = 0;
  do {
    FUN_ram_00063dfc(param_1 + 0x490 + uVar1 * 0x14,1);
    FUN_ram_00063dfc(param_1 + 0x7b0 + uVar1 * 0x14,1);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x28);
  uVar1 = 0;
  do {
    FUN_ram_00063dfc(param_1 + 0xad0 + uVar1 * 0x14,1);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0xf);
  uVar1 = 0;
  do {
    FUN_ram_00063dfc(param_1 + 0xbfc + uVar1 * 0x14,1);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 8);
  return;
}


/* ---- disassembly ----
ram:00063e1c  add -0x10,sp
ram:00063e1e  st.w lp,0xc[sp]
ram:00063e22  st.w r27,0x8[sp]
ram:00063e26  st.w r28,0x4[sp]
ram:00063e2a  st.w r29,0x0[sp]
ram:00063e2e  st.h r0,0x7c[r6]
ram:00063e32  st.b r0,0x182[r6]
ram:00063e36  st.b r0,0x183[r6]
ram:00063e3a  st.b r0,0x184[r6]
ram:00063e3e  st.b r0,0x185[r6]
ram:00063e42  st.b r0,0x48c[r6]
ram:00063e46  st.b r0,0x48d[r6]
ram:00063e4a  st.b r0,0x48e[r6]
ram:00063e4e  st.b r0,0x48f[r6]
ram:00063e52  st.b r0,0xca0[r6]
ram:00063e56  st.b r0,0xca1[r6]
ram:00063e5a  st.h r0,0xc9c[r6]
ram:00063e5e  st.b r0,0xc9e[r6]
ram:00063e62  st.b r0,0xc9f[r6]
ram:00063e66  mov r6,r28
ram:00063e68  jarl 0x00063da2,lp
ram:00063e6c  st.h r0,0xca2[r28]
ram:00063e70  mov 0x0,r29
ram:00063e72  LAB_ram_00063e72: mulhi 0x14,r29,r27
ram:00063e76  movea 0x490,r28,r6
ram:00063e7a  mov 0x1,r7
ram:00063e7c  add r27,r6
ram:00063e7e  jarl 0x00063dfc,lp
ram:00063e82  movea 0x7b0,r28,r6
ram:00063e86  add r27,r6
ram:00063e88  mov 0x1,r7
ram:00063e8a  jarl 0x00063dfc,lp
ram:00063e8e  add 0x1,r29
ram:00063e90  zxb r29
ram:00063e92  addi -0x28,r29,r0
ram:00063e96  bnc 0x00063e72
ram:00063e98  mov 0x0,r29
ram:00063e9a  LAB_ram_00063e9a: mulhi 0x14,r29,r12
ram:00063e9e  movea 0xad0,r28,r6
ram:00063ea2  mov 0x1,r7
ram:00063ea4  add r12,r6
ram:00063ea6  jarl 0x00063dfc,lp
ram:00063eaa  add 0x1,r29
ram:00063eac  zxb r29
ram:00063eae  cmp 0xf,r29
ram:00063eb0  bc 0x00063e9a
ram:00063eb2  mov 0x0,r29
ram:00063eb4  LAB_ram_00063eb4: mulhi 0x14,r29,r16
ram:00063eb8  movea 0xbfc,r28,r6
ram:00063ebc  mov 0x1,r7
ram:00063ebe  add r16,r6
ram:00063ec0  jarl 0x00063dfc,lp
ram:00063ec4  add 0x1,r29
ram:00063ec6  zxb r29
ram:00063ec8  cmp 0x8,r29
ram:00063eca  bc 0x00063eb4
ram:00063ecc  ld.w 0x8[sp],r27
ram:00063ed0  ld.w 0x4[sp],r28
ram:00063ed4  ld.w 0x0[sp],r29
ram:00063ed8  ld.w 0xc[sp],lp
ram:00063edc  addi 0x10,sp,sp
ram:00063ee0  jmp [lp]
*/
