// Txt_Begin @ ram:00048b70  (214 bytes)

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
ram:00048b70  addi -0x2c,sp,sp
ram:00048b74  st.w lp,0x28[sp]
ram:00048b78  mov 0x1,r17
ram:00048b7a  st.w r29,0x24[sp]
ram:00048b7e  mov r6,r29
ram:00048b80  st.h r17,0xc[r29]
ram:00048b84  st.w r7,0x4[r29]
ram:00048b88  st.h r0,0x8[r29]
ram:00048b8c  movea 0x18,r29,r6
ram:00048b90  jarl 0x0004a1b0,lp
ram:00048b94  st.b r0,0xa[r29]
ram:00048b98  movhi 0x109,r0,r1
ram:00048b9c  st.w r29,-0x68e0[r1]
ram:00048ba0  ld.h 0x10[r29],r14
ram:00048ba4  st.h r14,0x1c[sp]
ram:00048ba8  ld.h 0x12[r29],r13
ram:00048bac  st.h r13,0x1e[sp]
ram:00048bb0  ld.h 0x14[r29],r12
ram:00048bb4  st.h r12,0x20[sp]
ram:00048bb8  ld.h 0x16[r29],r11
ram:00048bbc  movhi 0x109,r0,r17
ram:00048bc0  st.h r11,0x22[sp]
ram:00048bc4  st.h r14,-0x68dc[r17]
ram:00048bc8  ld.h 0x1e[sp],r15
ram:00048bcc  movea -0x68dc,r17,r17
ram:00048bd0  st.h r15,0x2[r17]
ram:00048bd4  ld.h 0x20[sp],r14
ram:00048bd8  st.h r14,0x4[r17]
ram:00048bdc  ld.h 0x22[sp],r13
ram:00048be0  st.h r13,0x6[r17]
ram:00048be4  ld.w 0x50[r29],r10
ram:00048be8  mov sp,r7
ram:00048bea  st.w r10,0x0[r7]
ram:00048bee  ld.w 0x54[r29],r17
ram:00048bf2  st.w r17,0x4[r7]
ram:00048bf6  ld.w 0x58[r29],r16
ram:00048bfa  st.w r16,0x8[r7]
ram:00048bfe  ld.w 0x5c[r29],r15
ram:00048c02  st.w r15,0xc[r7]
ram:00048c06  ld.w 0x60[r29],r14
ram:00048c0a  st.w r14,0x10[r7]
ram:00048c0e  ld.w 0x64[r29],r13
ram:00048c12  st.w r13,0x14[r7]
ram:00048c16  ld.w 0x68[r29],r10
ram:00048c1a  mov r29,r6
ram:00048c1c  st.w r10,0x18[r7]
ram:00048c20  jarl 0x0004869a,lp
ram:00048c24  cmp r0,r10
ram:00048c26  be 0x00048c38
ram:00048c28  ld.w 0x4[r29],r8
ram:00048c2c  mov sp,r7
ram:00048c2e  movea 0x18,r29,r6
ram:00048c32  jarl 0x0004a01e,lp
ram:00048c36  mov 0x1,r10
ram:00048c38  LAB_ram_00048c38: ld.w 0x24[sp],r29
ram:00048c3c  ld.w 0x28[sp],lp
ram:00048c40  addi 0x2c,sp,sp
ram:00048c44  jmp [lp]
*/
