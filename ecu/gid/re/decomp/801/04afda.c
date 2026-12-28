// FUN_ram_0004afda @ ram:0004afda  (214 bytes)

bool FUN_ram_0004afda(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  
  *(undefined2 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined2 *)(param_1 + 8) = 0;
  FUN_ram_0004c61a(param_1 + 0x18);
  *(undefined1 *)(param_1 + 10) = 0;
  DAT_ram_01008f50 = *(undefined2 *)(param_1 + 0x10);
  DAT_ram_01008f52 = *(undefined2 *)(param_1 + 0x12);
  DAT_ram_01008f54 = *(undefined2 *)(param_1 + 0x14);
  DAT_ram_01008f56 = *(undefined2 *)(param_1 + 0x16);
  local_2c = *(undefined4 *)(param_1 + 0x50);
  uStack_28 = *(undefined4 *)(param_1 + 0x54);
  uStack_24 = *(undefined4 *)(param_1 + 0x58);
  uStack_20 = *(undefined4 *)(param_1 + 0x5c);
  uStack_1c = *(undefined4 *)(param_1 + 0x60);
  uStack_18 = *(undefined4 *)(param_1 + 100);
  uStack_14 = *(undefined4 *)(param_1 + 0x68);
  DAT_ram_01008f4c = param_1;
  uStack_10 = DAT_ram_01008f50;
  uStack_e = DAT_ram_01008f52;
  uStack_c = DAT_ram_01008f54;
  uStack_a = DAT_ram_01008f56;
  iVar1 = FUN_ram_0004ab52(param_1);
  if (iVar1 != 0) {
    FUN_ram_0004c488(param_1 + 0x18,&local_2c,*(undefined4 *)(param_1 + 4));
  }
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:0004afda  addi -0x2c,sp,sp
ram:0004afde  st.w lp,0x28[sp]
ram:0004afe2  mov 0x1,r17
ram:0004afe4  st.w r29,0x24[sp]
ram:0004afe8  mov r6,r29
ram:0004afea  st.h r17,0xc[r29]
ram:0004afee  st.w r7,0x4[r29]
ram:0004aff2  st.h r0,0x8[r29]
ram:0004aff6  movea 0x18,r29,r6
ram:0004affa  jarl 0x0004c61a,lp
ram:0004affe  st.b r0,0xa[r29]
ram:0004b002  movhi 0x101,r0,r1
ram:0004b006  st.w r29,-0x70b4[r1]
ram:0004b00a  ld.h 0x10[r29],r14
ram:0004b00e  st.h r14,0x1c[sp]
ram:0004b012  ld.h 0x12[r29],r13
ram:0004b016  st.h r13,0x1e[sp]
ram:0004b01a  ld.h 0x14[r29],r12
ram:0004b01e  st.h r12,0x20[sp]
ram:0004b022  ld.h 0x16[r29],r11
ram:0004b026  movhi 0x101,r0,r17
ram:0004b02a  st.h r11,0x22[sp]
ram:0004b02e  st.h r14,-0x70b0[r17]
ram:0004b032  ld.h 0x1e[sp],r15
ram:0004b036  movea -0x70b0,r17,r17
ram:0004b03a  st.h r15,0x2[r17]
ram:0004b03e  ld.h 0x20[sp],r14
ram:0004b042  st.h r14,0x4[r17]
ram:0004b046  ld.h 0x22[sp],r13
ram:0004b04a  st.h r13,0x6[r17]
ram:0004b04e  ld.w 0x50[r29],r10
ram:0004b052  mov sp,r7
ram:0004b054  st.w r10,0x0[r7]
ram:0004b058  ld.w 0x54[r29],r17
ram:0004b05c  st.w r17,0x4[r7]
ram:0004b060  ld.w 0x58[r29],r16
ram:0004b064  st.w r16,0x8[r7]
ram:0004b068  ld.w 0x5c[r29],r15
ram:0004b06c  st.w r15,0xc[r7]
ram:0004b070  ld.w 0x60[r29],r14
ram:0004b074  st.w r14,0x10[r7]
ram:0004b078  ld.w 0x64[r29],r13
ram:0004b07c  st.w r13,0x14[r7]
ram:0004b080  ld.w 0x68[r29],r10
ram:0004b084  mov r29,r6
ram:0004b086  st.w r10,0x18[r7]
ram:0004b08a  jarl 0x0004ab52,lp
ram:0004b08e  cmp r0,r10
ram:0004b090  be 0x0004b0a2
ram:0004b092  ld.w 0x4[r29],r8
ram:0004b096  mov sp,r7
ram:0004b098  movea 0x18,r29,r6
ram:0004b09c  jarl 0x0004c488,lp
ram:0004b0a0  mov 0x1,r10
ram:0004b0a2  LAB_ram_0004b0a2: ld.w 0x24[sp],r29
ram:0004b0a6  ld.w 0x28[sp],lp
ram:0004b0aa  addi 0x2c,sp,sp
ram:0004b0ae  jmp [lp]
*/
