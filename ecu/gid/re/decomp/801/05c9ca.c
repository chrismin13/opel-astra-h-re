// FUN_ram_0005c9ca @ ram:0005c9ca  (340 bytes)

undefined4 FUN_ram_0005c9ca(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_14;
  int iStack_10;
  
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 4);
  iVar1 = *(int *)(param_2 + 4);
  iStack_10 = iVar1 + 8;
  uStack_14 = 1;
  (**(code **)(*(int *)(param_1 + 0xdc) + 0x54))
            (param_1 + 0xb0 + (int)*(short *)(*(int *)(param_1 + 0xdc) + 0x50),
             (int)*(short *)(iVar1 + 8),(int)*(short *)(iVar1 + 10),*(undefined2 *)(iVar1 + 0xc),
             *(undefined2 *)(iVar1 + 0xe),0,*(undefined4 *)(param_1 + 8));
  FUN_ram_0005c9aa(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x6c);
  iVar1 = FUN_ram_0004ce36(param_1 + 0xb0,&uStack_14);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_2 + 4);
    iStack_10 = iVar1 + 0x14;
    uStack_14 = 1;
    (**(code **)(*(int *)(param_1 + 0x1a8) + 0x54))
              (param_1 + 0x17c + (int)*(short *)(*(int *)(param_1 + 0x1a8) + 0x50),
               (int)*(short *)(iVar1 + 0x14),(int)*(short *)(iVar1 + 0x16),
               *(undefined2 *)(iVar1 + 0x18),*(undefined2 *)(iVar1 + 0x1a),0,
               *(undefined4 *)(param_1 + 8));
    FUN_ram_0005c9aa(param_1 + 0x17c);
    *(undefined4 *)(param_1 + 0x1e8) = *(undefined4 *)(param_1 + 0x6c);
    iVar1 = FUN_ram_0004ce36(param_1 + 0x17c,&uStack_14);
    if (iVar1 != 0) {
      FUN_ram_000acbce(param_1 + 0xa0,*(undefined4 *)(param_1 + 0x94),8);
      FUN_ram_000acbce(param_1 + 0x98,*(int *)(param_1 + 0x94) + 0x20,8);
      iVar1 = *(int *)(param_1 + 0x94);
      *(undefined2 *)(param_1 + 0xa8) = *(undefined2 *)(iVar1 + 0x28);
      *(undefined2 *)(param_1 + 0xaa) = *(undefined2 *)(iVar1 + 0x2a);
      *(undefined2 *)(param_1 + 0xac) = *(undefined2 *)(iVar1 + 0x2c);
      return 1;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005c9ca  addi -0x20,sp,sp
ram:0005c9ce  st.w lp,0x1c[sp]
ram:0005c9d2  st.w r29,0x14[sp]
ram:0005c9d6  st.w r28,0x18[sp]
ram:0005c9da  mov r7,r28
ram:0005c9dc  ld.w 0x4[r28],r17
ram:0005c9e0  mov r6,r29
ram:0005c9e2  ld.w 0xdc[r29],lp
ram:0005c9e6  st.w r17,0x94[r29]
ram:0005c9ea  ld.w 0x4[r28],r16
ram:0005c9ee  ld.h 0x50[lp],r13
ram:0005c9f2  mov 0x1,r15
ram:0005c9f4  movea 0x8,r16,r14
ram:0005c9f8  st.w r14,0x10[sp]
ram:0005c9fc  ld.h 0x8[r16],r11
ram:0005ca00  ld.h 0xa[r16],r10
ram:0005ca04  ld.hu 0xc[r16],r17
ram:0005ca08  ld.hu 0xe[r16],r16
ram:0005ca0c  st.w r0,0x4[sp]
ram:0005ca10  st.w r15,0xc[sp]
ram:0005ca14  movea 0xb0,r29,r6
ram:0005ca18  st.w r16,0x0[sp]
ram:0005ca1c  ld.w 0x8[r29],r15
ram:0005ca20  add r13,r6
ram:0005ca22  mov r11,r7
ram:0005ca24  st.w r15,0x8[sp]
ram:0005ca28  ld.w 0x54[lp],r14
ram:0005ca2c  mov r10,r8
ram:0005ca2e  mov 0x5ca38,lp
ram:0005ca34  mov r17,r9
ram:0005ca36  jmp [r14]
ram:0005ca38  movea 0xb0,r29,r6
ram:0005ca3c  jarl 0x0005c9aa,lp
ram:0005ca40  ld.w 0x6c[r29],r10
ram:0005ca44  movea 0xb0,r29,r6
ram:0005ca48  movea 0xc,sp,r7
ram:0005ca4c  st.w r10,0x11c[r29]
ram:0005ca50  jarl 0x0004ce36,lp
ram:0005ca54  cmp r0,r10
ram:0005ca56  be 0x0005caca
ram:0005ca58  ld.w 0x1a8[r29],lp
ram:0005ca5c  ld.w 0x4[r28],r13
ram:0005ca60  mov 0x1,r12
ram:0005ca62  ld.h 0x50[lp],r10
ram:0005ca66  movea 0x14,r13,r11
ram:0005ca6a  st.w r11,0x10[sp]
ram:0005ca6e  ld.h 0x14[r13],r16
ram:0005ca72  ld.h 0x16[r13],r15
ram:0005ca76  ld.hu 0x18[r13],r14
ram:0005ca7a  ld.hu 0x1a[r13],r13
ram:0005ca7e  movea 0x17c,r29,r6
ram:0005ca82  st.w r0,0x4[sp]
ram:0005ca86  st.w r12,0xc[sp]
ram:0005ca8a  st.w r13,0x0[sp]
ram:0005ca8e  ld.w 0x8[r29],r12
ram:0005ca92  add r10,r6
ram:0005ca94  mov r16,r7
ram:0005ca96  st.w r12,0x8[sp]
ram:0005ca9a  ld.w 0x54[lp],r11
ram:0005ca9e  mov 0x5caaa,lp
ram:0005caa4  mov r15,r8
ram:0005caa6  mov r14,r9
ram:0005caa8  jmp [r11]
ram:0005caaa  movea 0x17c,r29,r6
ram:0005caae  jarl 0x0005c9aa,lp
ram:0005cab2  ld.w 0x6c[r29],r10
ram:0005cab6  movea 0xc,sp,r7
ram:0005caba  movea 0x17c,r29,r6
ram:0005cabe  st.w r10,0x1e8[r29]
ram:0005cac2  jarl 0x0004ce36,lp
ram:0005cac6  cmp r0,r10
ram:0005cac8  bne 0x0005cace
ram:0005caca  LAB_ram_0005caca: mov 0x0,r10
ram:0005cacc  br 0x0005cb0c
ram:0005cace  LAB_ram_0005cace: ld.w 0x94[r29],r7
ram:0005cad2  movea 0xa0,r29,r6
ram:0005cad6  mov 0x8,r8
ram:0005cad8  jarl 0x000acbce,lp
ram:0005cadc  ld.w 0x94[r29],r17
ram:0005cae0  movea 0x98,r29,r6
ram:0005cae4  mov 0x8,r8
ram:0005cae6  movea 0x20,r17,r7
ram:0005caea  jarl 0x000acbce,lp
ram:0005caee  ld.w 0x94[r29],r16
ram:0005caf2  ld.h 0x28[r16],r15
ram:0005caf6  st.h r15,0xa8[r29]
ram:0005cafa  ld.h 0x2a[r16],r13
ram:0005cafe  st.h r13,0xaa[r29]
ram:0005cb02  ld.h 0x2c[r16],r11
ram:0005cb06  mov 0x1,r10
ram:0005cb08  st.h r11,0xac[r29]
ram:0005cb0c  LAB_ram_0005cb0c: ld.w 0x18[sp],r28
ram:0005cb10  ld.w 0x14[sp],r29
ram:0005cb14  ld.w 0x1c[sp],lp
ram:0005cb18  addi 0x20,sp,sp
ram:0005cb1c  jmp [lp]
*/
