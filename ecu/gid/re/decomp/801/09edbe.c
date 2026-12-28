// FUN_ram_0009edbe @ ram:0009edbe  (170 bytes)

void FUN_ram_0009edbe(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  
  param_3 = param_3 & 0xff;
  iVar1 = FUN_ram_0008eb7e(param_1 + 0x6a0);
  if (iVar1 != 0) {
    param_3 = FUN_ram_0008eb7e(param_1 + 0x6a0);
  }
  if (param_3 < 4) {
    if (param_3 != 0) {
      if (param_3 == 1) {
        *param_4 = 0;
      }
      else if (param_3 < 3) {
        *param_4 = 1;
      }
      else {
        *param_4 = 2;
      }
      goto LAB_ram_0009ee46;
    }
  }
  else {
    if (param_3 < 5) {
      *param_4 = 3;
      goto LAB_ram_0009ee46;
    }
    if (param_3 == 5) {
      *param_4 = 5;
      goto LAB_ram_0009ee46;
    }
    if (param_3 == 6) {
      *param_4 = 4;
      goto LAB_ram_0009ee46;
    }
  }
  *param_4 = DAT_ram_01041cd8;
LAB_ram_0009ee46:
  DAT_ram_01041cd8 = *param_4;
  return;
}


/* ---- disassembly ----
ram:0009edbe  add -0x10,sp
ram:0009edc0  st.w lp,0xc[sp]
ram:0009edc4  st.w r27,0x8[sp]
ram:0009edc8  st.w r28,0x4[sp]
ram:0009edcc  st.w r29,0x0[sp]
ram:0009edd0  mov r6,r27
ram:0009edd2  mov r8,r28
ram:0009edd4  zxb r28
ram:0009edd6  mov r9,r29
ram:0009edd8  movea 0x6a0,r27,r6
ram:0009eddc  jarl 0x0008eb7e,lp
ram:0009ede0  cmp r0,r10
ram:0009ede2  be 0x0009edee
ram:0009ede4  movea 0x6a0,r27,r6
ram:0009ede8  jarl 0x0008eb7e,lp
ram:0009edec  mov r10,r28
ram:0009edee  LAB_ram_0009edee: mov r28,r10
ram:0009edf0  cmp 0x4,r10
ram:0009edf2  bnc 0x0009ee00
ram:0009edf4  cmp 0x1,r10
ram:0009edf6  bc 0x0009ee3a
ram:0009edf8  be 0x0009ee0c
ram:0009edfa  cmp 0x3,r10
ram:0009edfc  bc 0x0009ee12
ram:0009edfe  br 0x0009ee1a
ram:0009ee00  LAB_ram_0009ee00: cmp 0x5,r10
ram:0009ee02  bc 0x0009ee22
ram:0009ee04  be 0x0009ee2a
ram:0009ee06  cmp 0x6,r10
ram:0009ee08  be 0x0009ee32
ram:0009ee0a  br 0x0009ee3a
ram:0009ee0c  LAB_ram_0009ee0c: st.w r0,0x0[r29]
ram:0009ee10  br 0x0009ee46
ram:0009ee12  LAB_ram_0009ee12: mov 0x1,r17
ram:0009ee14  st.w r17,0x0[r29]
ram:0009ee18  br 0x0009ee46
ram:0009ee1a  LAB_ram_0009ee1a: mov 0x2,r16
ram:0009ee1c  st.w r16,0x0[r29]
ram:0009ee20  br 0x0009ee46
ram:0009ee22  LAB_ram_0009ee22: mov 0x3,r15
ram:0009ee24  st.w r15,0x0[r29]
ram:0009ee28  br 0x0009ee46
ram:0009ee2a  LAB_ram_0009ee2a: mov 0x5,r14
ram:0009ee2c  st.w r14,0x0[r29]
ram:0009ee30  br 0x0009ee46
ram:0009ee32  LAB_ram_0009ee32: mov 0x4,r13
ram:0009ee34  st.w r13,0x0[r29]
ram:0009ee38  br 0x0009ee46
ram:0009ee3a  LAB_ram_0009ee3a: movhi 0x104,r0,r19
ram:0009ee3e  ld.w 0x1cd8[r19],r19
ram:0009ee42  st.w r19,0x0[r29]
ram:0009ee46  LAB_ram_0009ee46: ld.w 0x0[r29],r19
ram:0009ee4a  movhi 0x104,r0,r1
ram:0009ee4e  st.w r19,0x1cd8[r1]
ram:0009ee52  ld.w 0xc[sp],lp
ram:0009ee56  ld.w 0x0[sp],r29
ram:0009ee5a  ld.w 0x4[sp],r28
ram:0009ee5e  ld.w 0x8[sp],r27
ram:0009ee62  addi 0x10,sp,sp
ram:0009ee66  jmp [lp]
*/
