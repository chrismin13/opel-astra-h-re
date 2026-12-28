// FUN_ram_000625f4 @ ram:000625f4  (166 bytes)

undefined4 FUN_ram_000625f4(int param_1,char *param_2)

{
  undefined4 uVar1;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_19;
  undefined4 uStack_10;
  undefined2 *puStack_c;
  
  if (param_2 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    if (*param_2 == '\0') {
      uStack_19 = 0;
      uStack_10 = 2;
      uStack_1b = (undefined1)*(undefined2 *)(param_1 + 0x4854);
      puStack_c = &uStack_24;
      uStack_24 = 0;
      uStack_22 = 0;
      uStack_20 = 10;
      uStack_1e = 10;
      uStack_1c = (undefined1)*(undefined2 *)(param_1 + 0x4852);
      (**(code **)(*(int *)(param_2 + 0x40) + 0x54))
                (param_2 + *(short *)(*(int *)(param_2 + 0x40) + 0x50) + 0x14,0,0,0,0,0,param_1);
      FUN_ram_0004ce14(param_2 + 0x14,&uStack_10);
      *param_2 = '\x01';
    }
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000625f4  addi -0x30,sp,sp
ram:000625f8  st.w lp,0x2c[sp]
ram:000625fc  st.w r29,0x28[sp]
ram:00062600  mov r6,r9
ram:00062602  mov r7,r29
ram:00062604  cmp r0,r29
ram:00062606  be 0x00062688
ram:00062608  ld.bu 0x0[r29],r17
ram:0006260c  cmp r0,r17
ram:0006260e  bne 0x00062684
ram:00062610  ld.h 0x4854[r9],r16
ram:00062614  st.b r0,0x17[sp]
ram:00062618  mov 0x2,r12
ram:0006261a  st.w r12,0x20[sp]
ram:0006261e  st.b r16,0x15[sp]
ram:00062622  movea 0xc,sp,r11
ram:00062626  st.h r0,0xc[sp]
ram:0006262a  st.h r0,0xe[sp]
ram:0006262e  mov 0xa,r14
ram:00062630  ld.w 0x40[r29],r10
ram:00062634  st.h r14,0x10[sp]
ram:00062638  mov 0xa,r13
ram:0006263a  st.h r13,0x12[sp]
ram:0006263e  ld.h 0x50[r10],r17
ram:00062642  st.w r11,0x24[sp]
ram:00062646  ld.h 0x4852[r9],r15
ram:0006264a  movea 0x14,r29,r6
ram:0006264e  add r17,r6
ram:00062650  mov 0x0,r7
ram:00062652  st.b r15,0x14[sp]
ram:00062656  st.w r0,0x0[sp]
ram:0006265a  st.w r0,0x4[sp]
ram:0006265e  st.w r9,0x8[sp]
ram:00062662  ld.w 0x54[r10],r15
ram:00062666  mov 0x0,r8
ram:00062668  mov 0x0,r9
ram:0006266a  mov 0x62672,lp
ram:00062670  jmp [r15]
ram:00062672  movea 0x14,r29,r6
ram:00062676  movea 0x20,sp,r7
ram:0006267a  jarl 0x0004ce14,lp
ram:0006267e  mov 0x1,r14
ram:00062680  st.b r14,0x0[r29]
ram:00062684  LAB_ram_00062684: mov 0x1,r10
ram:00062686  br 0x0006268c
ram:00062688  LAB_ram_00062688: mov r29,r10
ram:0006268a  zxb r10
ram:0006268c  LAB_ram_0006268c: ld.w 0x28[sp],r29
ram:00062690  ld.w 0x2c[sp],lp
ram:00062694  addi 0x30,sp,sp
ram:00062698  jmp [lp]
*/
