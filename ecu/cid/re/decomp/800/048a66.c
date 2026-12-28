// Txt_Begin @ ram:00048a66  (214 bytes)

/* copies the box, runs the prescan, sets the start position */

bool Txt_Begin(int param_1,undefined4 param_2)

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
  Txt_StyleInit(param_1 + 0x18);
  *(undefined1 *)(param_1 + 10) = 0;
  DAT_ram_01089724 = *(undefined2 *)(param_1 + 0x10);
  DAT_ram_01089726 = *(undefined2 *)(param_1 + 0x12);
  DAT_ram_01089728 = *(undefined2 *)(param_1 + 0x14);
  DAT_ram_0108972a = *(undefined2 *)(param_1 + 0x16);
  local_2c = *(undefined4 *)(param_1 + 0x50);
  uStack_28 = *(undefined4 *)(param_1 + 0x54);
  uStack_24 = *(undefined4 *)(param_1 + 0x58);
  uStack_20 = *(undefined4 *)(param_1 + 0x5c);
  uStack_1c = *(undefined4 *)(param_1 + 0x60);
  uStack_18 = *(undefined4 *)(param_1 + 100);
  uStack_14 = *(undefined4 *)(param_1 + 0x68);
  DAT_ram_01089720 = param_1;
  uStack_10 = DAT_ram_01089724;
  uStack_e = DAT_ram_01089726;
  uStack_c = DAT_ram_01089728;
  uStack_a = DAT_ram_0108972a;
  iVar1 = Txt_Prescan(param_1);
  if (iVar1 != 0) {
    Txt_SetStart(param_1 + 0x18,&local_2c,*(undefined4 *)(param_1 + 4));
  }
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:00048a66  addi -0x2c,sp,sp
ram:00048a6a  st.w lp,0x28[sp]
ram:00048a6e  mov 0x1,r17
ram:00048a70  st.w r29,0x24[sp]
ram:00048a74  mov r6,r29
ram:00048a76  st.h r17,0xc[r29]
ram:00048a7a  st.w r7,0x4[r29]
ram:00048a7e  st.h r0,0x8[r29]
ram:00048a82  movea 0x18,r29,r6
ram:00048a86  jarl 0x0004a0a6,lp
ram:00048a8a  st.b r0,0xa[r29]
ram:00048a8e  movhi 0x109,r0,r1
ram:00048a92  st.w r29,-0x68e0[r1]
ram:00048a96  ld.h 0x10[r29],r14
ram:00048a9a  st.h r14,0x1c[sp]
ram:00048a9e  ld.h 0x12[r29],r13
ram:00048aa2  st.h r13,0x1e[sp]
ram:00048aa6  ld.h 0x14[r29],r12
ram:00048aaa  st.h r12,0x20[sp]
ram:00048aae  ld.h 0x16[r29],r11
ram:00048ab2  movhi 0x109,r0,r17
ram:00048ab6  st.h r11,0x22[sp]
ram:00048aba  st.h r14,-0x68dc[r17]
ram:00048abe  ld.h 0x1e[sp],r15
ram:00048ac2  movea -0x68dc,r17,r17
ram:00048ac6  st.h r15,0x2[r17]
ram:00048aca  ld.h 0x20[sp],r14
ram:00048ace  st.h r14,0x4[r17]
ram:00048ad2  ld.h 0x22[sp],r13
ram:00048ad6  st.h r13,0x6[r17]
ram:00048ada  ld.w 0x50[r29],r10
ram:00048ade  mov sp,r7
ram:00048ae0  st.w r10,0x0[r7]
ram:00048ae4  ld.w 0x54[r29],r17
ram:00048ae8  st.w r17,0x4[r7]
ram:00048aec  ld.w 0x58[r29],r16
ram:00048af0  st.w r16,0x8[r7]
ram:00048af4  ld.w 0x5c[r29],r15
ram:00048af8  st.w r15,0xc[r7]
ram:00048afc  ld.w 0x60[r29],r14
ram:00048b00  st.w r14,0x10[r7]
ram:00048b04  ld.w 0x64[r29],r13
ram:00048b08  st.w r13,0x14[r7]
ram:00048b0c  ld.w 0x68[r29],r10
ram:00048b10  mov r29,r6
ram:00048b12  st.w r10,0x18[r7]
ram:00048b16  jarl 0x00048590,lp
ram:00048b1a  cmp r0,r10
ram:00048b1c  be 0x00048b2e
ram:00048b1e  ld.w 0x4[r29],r8
ram:00048b22  mov sp,r7
ram:00048b24  movea 0x18,r29,r6
ram:00048b28  jarl 0x00049f14,lp
ram:00048b2c  mov 0x1,r10
ram:00048b2e  LAB_ram_00048b2e: ld.w 0x24[sp],r29
ram:00048b32  ld.w 0x28[sp],lp
ram:00048b36  addi 0x2c,sp,sp
ram:00048b3a  jmp [lp]
*/
