// FUN_ram_0006262e @ ram:0006262e  (166 bytes)

undefined4 FUN_ram_0006262e(int param_1,char *param_2)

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
      FUN_ram_0004ce36(param_2 + 0x14,&uStack_10);
      *param_2 = '\x01';
    }
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006262e  addi -0x30,sp,sp
ram:00062632  st.w lp,0x2c[sp]
ram:00062636  st.w r29,0x28[sp]
ram:0006263a  mov r6,r9
ram:0006263c  mov r7,r29
ram:0006263e  cmp r0,r29
ram:00062640  be 0x000626c2
ram:00062642  ld.bu 0x0[r29],r17
ram:00062646  cmp r0,r17
ram:00062648  bne 0x000626be
ram:0006264a  ld.h 0x4854[r9],r16
ram:0006264e  st.b r0,0x17[sp]
ram:00062652  mov 0x2,r12
ram:00062654  st.w r12,0x20[sp]
ram:00062658  st.b r16,0x15[sp]
ram:0006265c  movea 0xc,sp,r11
ram:00062660  st.h r0,0xc[sp]
ram:00062664  st.h r0,0xe[sp]
ram:00062668  mov 0xa,r14
ram:0006266a  ld.w 0x40[r29],r10
ram:0006266e  st.h r14,0x10[sp]
ram:00062672  mov 0xa,r13
ram:00062674  st.h r13,0x12[sp]
ram:00062678  ld.h 0x50[r10],r17
ram:0006267c  st.w r11,0x24[sp]
ram:00062680  ld.h 0x4852[r9],r15
ram:00062684  movea 0x14,r29,r6
ram:00062688  add r17,r6
ram:0006268a  mov 0x0,r7
ram:0006268c  st.b r15,0x14[sp]
ram:00062690  st.w r0,0x0[sp]
ram:00062694  st.w r0,0x4[sp]
ram:00062698  st.w r9,0x8[sp]
ram:0006269c  ld.w 0x54[r10],r15
ram:000626a0  mov 0x0,r8
ram:000626a2  mov 0x0,r9
ram:000626a4  mov 0x626ac,lp
ram:000626aa  jmp [r15]
ram:000626ac  movea 0x14,r29,r6
ram:000626b0  movea 0x20,sp,r7
ram:000626b4  jarl 0x0004ce36,lp
ram:000626b8  mov 0x1,r14
ram:000626ba  st.b r14,0x0[r29]
ram:000626be  LAB_ram_000626be: mov 0x1,r10
ram:000626c0  br 0x000626c6
ram:000626c2  LAB_ram_000626c2: mov r29,r10
ram:000626c4  zxb r10
ram:000626c6  LAB_ram_000626c6: ld.w 0x28[sp],r29
ram:000626ca  ld.w 0x2c[sp],lp
ram:000626ce  addi 0x30,sp,sp
ram:000626d2  jmp [lp]
*/
