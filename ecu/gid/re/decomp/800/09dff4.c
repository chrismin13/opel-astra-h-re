// FUN_ram_0009dff4 @ ram:0009dff4  (170 bytes)

void FUN_ram_0009dff4(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  
  param_3 = param_3 & 0xff;
  iVar1 = FUN_ram_0008e1b8(param_1 + 0x6a0);
  if (iVar1 != 0) {
    param_3 = FUN_ram_0008e1b8(param_1 + 0x6a0);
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
      goto LAB_ram_0009e07c;
    }
  }
  else {
    if (param_3 < 5) {
      *param_4 = 3;
      goto LAB_ram_0009e07c;
    }
    if (param_3 == 5) {
      *param_4 = 5;
      goto LAB_ram_0009e07c;
    }
    if (param_3 == 6) {
      *param_4 = 4;
      goto LAB_ram_0009e07c;
    }
  }
  *param_4 = DAT_ram_010413b0;
LAB_ram_0009e07c:
  DAT_ram_010413b0 = *param_4;
  return;
}


/* ---- disassembly ----
ram:0009dff4  add -0x10,sp
ram:0009dff6  st.w lp,0xc[sp]
ram:0009dffa  st.w r27,0x8[sp]
ram:0009dffe  st.w r28,0x4[sp]
ram:0009e002  st.w r29,0x0[sp]
ram:0009e006  mov r6,r27
ram:0009e008  mov r8,r28
ram:0009e00a  zxb r28
ram:0009e00c  mov r9,r29
ram:0009e00e  movea 0x6a0,r27,r6
ram:0009e012  jarl 0x0008e1b8,lp
ram:0009e016  cmp r0,r10
ram:0009e018  be 0x0009e024
ram:0009e01a  movea 0x6a0,r27,r6
ram:0009e01e  jarl 0x0008e1b8,lp
ram:0009e022  mov r10,r28
ram:0009e024  LAB_ram_0009e024: mov r28,r10
ram:0009e026  cmp 0x4,r10
ram:0009e028  bnc 0x0009e036
ram:0009e02a  cmp 0x1,r10
ram:0009e02c  bc 0x0009e070
ram:0009e02e  be 0x0009e042
ram:0009e030  cmp 0x3,r10
ram:0009e032  bc 0x0009e048
ram:0009e034  br 0x0009e050
ram:0009e036  LAB_ram_0009e036: cmp 0x5,r10
ram:0009e038  bc 0x0009e058
ram:0009e03a  be 0x0009e060
ram:0009e03c  cmp 0x6,r10
ram:0009e03e  be 0x0009e068
ram:0009e040  br 0x0009e070
ram:0009e042  LAB_ram_0009e042: st.w r0,0x0[r29]
ram:0009e046  br 0x0009e07c
ram:0009e048  LAB_ram_0009e048: mov 0x1,r17
ram:0009e04a  st.w r17,0x0[r29]
ram:0009e04e  br 0x0009e07c
ram:0009e050  LAB_ram_0009e050: mov 0x2,r16
ram:0009e052  st.w r16,0x0[r29]
ram:0009e056  br 0x0009e07c
ram:0009e058  LAB_ram_0009e058: mov 0x3,r15
ram:0009e05a  st.w r15,0x0[r29]
ram:0009e05e  br 0x0009e07c
ram:0009e060  LAB_ram_0009e060: mov 0x5,r14
ram:0009e062  st.w r14,0x0[r29]
ram:0009e066  br 0x0009e07c
ram:0009e068  LAB_ram_0009e068: mov 0x4,r13
ram:0009e06a  st.w r13,0x0[r29]
ram:0009e06e  br 0x0009e07c
ram:0009e070  LAB_ram_0009e070: movhi 0x104,r0,r19
ram:0009e074  ld.w 0x13b0[r19],r19
ram:0009e078  st.w r19,0x0[r29]
ram:0009e07c  LAB_ram_0009e07c: ld.w 0x0[r29],r19
ram:0009e080  movhi 0x104,r0,r1
ram:0009e084  st.w r19,0x13b0[r1]
ram:0009e088  ld.w 0xc[sp],lp
ram:0009e08c  ld.w 0x0[sp],r29
ram:0009e090  ld.w 0x4[sp],r28
ram:0009e094  ld.w 0x8[sp],r27
ram:0009e098  addi 0x10,sp,sp
ram:0009e09c  jmp [lp]
*/
