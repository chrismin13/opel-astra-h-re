// FUN_ram_00063e56 @ ram:00063e56  (198 bytes)

void FUN_ram_00063e56(int param_1)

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
  FUN_ram_00063ddc();
  *(undefined2 *)(param_1 + 0xca2) = 0;
  uVar1 = 0;
  do {
    FUN_ram_00063e36(param_1 + 0x490 + uVar1 * 0x14,1);
    FUN_ram_00063e36(param_1 + 0x7b0 + uVar1 * 0x14,1);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x28);
  uVar1 = 0;
  do {
    FUN_ram_00063e36(param_1 + 0xad0 + uVar1 * 0x14,1);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0xf);
  uVar1 = 0;
  do {
    FUN_ram_00063e36(param_1 + 0xbfc + uVar1 * 0x14,1);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 8);
  return;
}


/* ---- disassembly ----
ram:00063e56  add -0x10,sp
ram:00063e58  st.w lp,0xc[sp]
ram:00063e5c  st.w r27,0x8[sp]
ram:00063e60  st.w r28,0x4[sp]
ram:00063e64  st.w r29,0x0[sp]
ram:00063e68  st.h r0,0x7c[r6]
ram:00063e6c  st.b r0,0x182[r6]
ram:00063e70  st.b r0,0x183[r6]
ram:00063e74  st.b r0,0x184[r6]
ram:00063e78  st.b r0,0x185[r6]
ram:00063e7c  st.b r0,0x48c[r6]
ram:00063e80  st.b r0,0x48d[r6]
ram:00063e84  st.b r0,0x48e[r6]
ram:00063e88  st.b r0,0x48f[r6]
ram:00063e8c  st.b r0,0xca0[r6]
ram:00063e90  st.b r0,0xca1[r6]
ram:00063e94  st.h r0,0xc9c[r6]
ram:00063e98  st.b r0,0xc9e[r6]
ram:00063e9c  st.b r0,0xc9f[r6]
ram:00063ea0  mov r6,r28
ram:00063ea2  jarl 0x00063ddc,lp
ram:00063ea6  st.h r0,0xca2[r28]
ram:00063eaa  mov 0x0,r29
ram:00063eac  LAB_ram_00063eac: mulhi 0x14,r29,r27
ram:00063eb0  movea 0x490,r28,r6
ram:00063eb4  mov 0x1,r7
ram:00063eb6  add r27,r6
ram:00063eb8  jarl 0x00063e36,lp
ram:00063ebc  movea 0x7b0,r28,r6
ram:00063ec0  add r27,r6
ram:00063ec2  mov 0x1,r7
ram:00063ec4  jarl 0x00063e36,lp
ram:00063ec8  add 0x1,r29
ram:00063eca  zxb r29
ram:00063ecc  addi -0x28,r29,r0
ram:00063ed0  bnc 0x00063eac
ram:00063ed2  mov 0x0,r29
ram:00063ed4  LAB_ram_00063ed4: mulhi 0x14,r29,r12
ram:00063ed8  movea 0xad0,r28,r6
ram:00063edc  mov 0x1,r7
ram:00063ede  add r12,r6
ram:00063ee0  jarl 0x00063e36,lp
ram:00063ee4  add 0x1,r29
ram:00063ee6  zxb r29
ram:00063ee8  cmp 0xf,r29
ram:00063eea  bc 0x00063ed4
ram:00063eec  mov 0x0,r29
ram:00063eee  LAB_ram_00063eee: mulhi 0x14,r29,r16
ram:00063ef2  movea 0xbfc,r28,r6
ram:00063ef6  mov 0x1,r7
ram:00063ef8  add r16,r6
ram:00063efa  jarl 0x00063e36,lp
ram:00063efe  add 0x1,r29
ram:00063f00  zxb r29
ram:00063f02  cmp 0x8,r29
ram:00063f04  bc 0x00063eee
ram:00063f06  ld.w 0x8[sp],r27
ram:00063f0a  ld.w 0x4[sp],r28
ram:00063f0e  ld.w 0x0[sp],r29
ram:00063f12  ld.w 0xc[sp],lp
ram:00063f16  addi 0x10,sp,sp
ram:00063f1a  jmp [lp]
*/
