// FUN_ram_0005c990 @ ram:0005c990  (340 bytes)

undefined4 FUN_ram_0005c990(int param_1,int param_2)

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
  FUN_ram_0005c970(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x6c);
  iVar1 = FUN_ram_0004ce14(param_1 + 0xb0,&uStack_14);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_2 + 4);
    iStack_10 = iVar1 + 0x14;
    uStack_14 = 1;
    (**(code **)(*(int *)(param_1 + 0x1a8) + 0x54))
              (param_1 + 0x17c + (int)*(short *)(*(int *)(param_1 + 0x1a8) + 0x50),
               (int)*(short *)(iVar1 + 0x14),(int)*(short *)(iVar1 + 0x16),
               *(undefined2 *)(iVar1 + 0x18),*(undefined2 *)(iVar1 + 0x1a),0,
               *(undefined4 *)(param_1 + 8));
    FUN_ram_0005c970(param_1 + 0x17c);
    *(undefined4 *)(param_1 + 0x1e8) = *(undefined4 *)(param_1 + 0x6c);
    iVar1 = FUN_ram_0004ce14(param_1 + 0x17c,&uStack_14);
    if (iVar1 != 0) {
      FUN_ram_000abd0e(param_1 + 0xa0,*(undefined4 *)(param_1 + 0x94),8);
      FUN_ram_000abd0e(param_1 + 0x98,*(int *)(param_1 + 0x94) + 0x20,8);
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
ram:0005c990  addi -0x20,sp,sp
ram:0005c994  st.w lp,0x1c[sp]
ram:0005c998  st.w r29,0x14[sp]
ram:0005c99c  st.w r28,0x18[sp]
ram:0005c9a0  mov r7,r28
ram:0005c9a2  ld.w 0x4[r28],r17
ram:0005c9a6  mov r6,r29
ram:0005c9a8  ld.w 0xdc[r29],lp
ram:0005c9ac  st.w r17,0x94[r29]
ram:0005c9b0  ld.w 0x4[r28],r16
ram:0005c9b4  ld.h 0x50[lp],r13
ram:0005c9b8  mov 0x1,r15
ram:0005c9ba  movea 0x8,r16,r14
ram:0005c9be  st.w r14,0x10[sp]
ram:0005c9c2  ld.h 0x8[r16],r11
ram:0005c9c6  ld.h 0xa[r16],r10
ram:0005c9ca  ld.hu 0xc[r16],r17
ram:0005c9ce  ld.hu 0xe[r16],r16
ram:0005c9d2  st.w r0,0x4[sp]
ram:0005c9d6  st.w r15,0xc[sp]
ram:0005c9da  movea 0xb0,r29,r6
ram:0005c9de  st.w r16,0x0[sp]
ram:0005c9e2  ld.w 0x8[r29],r15
ram:0005c9e6  add r13,r6
ram:0005c9e8  mov r11,r7
ram:0005c9ea  st.w r15,0x8[sp]
ram:0005c9ee  ld.w 0x54[lp],r14
ram:0005c9f2  mov r10,r8
ram:0005c9f4  mov 0x5c9fe,lp
ram:0005c9fa  mov r17,r9
ram:0005c9fc  jmp [r14]
ram:0005c9fe  movea 0xb0,r29,r6
ram:0005ca02  jarl 0x0005c970,lp
ram:0005ca06  ld.w 0x6c[r29],r10
ram:0005ca0a  movea 0xb0,r29,r6
ram:0005ca0e  movea 0xc,sp,r7
ram:0005ca12  st.w r10,0x11c[r29]
ram:0005ca16  jarl 0x0004ce14,lp
ram:0005ca1a  cmp r0,r10
ram:0005ca1c  be 0x0005ca90
ram:0005ca1e  ld.w 0x1a8[r29],lp
ram:0005ca22  ld.w 0x4[r28],r13
ram:0005ca26  mov 0x1,r12
ram:0005ca28  ld.h 0x50[lp],r10
ram:0005ca2c  movea 0x14,r13,r11
ram:0005ca30  st.w r11,0x10[sp]
ram:0005ca34  ld.h 0x14[r13],r16
ram:0005ca38  ld.h 0x16[r13],r15
ram:0005ca3c  ld.hu 0x18[r13],r14
ram:0005ca40  ld.hu 0x1a[r13],r13
ram:0005ca44  movea 0x17c,r29,r6
ram:0005ca48  st.w r0,0x4[sp]
ram:0005ca4c  st.w r12,0xc[sp]
ram:0005ca50  st.w r13,0x0[sp]
ram:0005ca54  ld.w 0x8[r29],r12
ram:0005ca58  add r10,r6
ram:0005ca5a  mov r16,r7
ram:0005ca5c  st.w r12,0x8[sp]
ram:0005ca60  ld.w 0x54[lp],r11
ram:0005ca64  mov 0x5ca70,lp
ram:0005ca6a  mov r15,r8
ram:0005ca6c  mov r14,r9
ram:0005ca6e  jmp [r11]
ram:0005ca70  movea 0x17c,r29,r6
ram:0005ca74  jarl 0x0005c970,lp
ram:0005ca78  ld.w 0x6c[r29],r10
ram:0005ca7c  movea 0xc,sp,r7
ram:0005ca80  movea 0x17c,r29,r6
ram:0005ca84  st.w r10,0x1e8[r29]
ram:0005ca88  jarl 0x0004ce14,lp
ram:0005ca8c  cmp r0,r10
ram:0005ca8e  bne 0x0005ca94
ram:0005ca90  LAB_ram_0005ca90: mov 0x0,r10
ram:0005ca92  br 0x0005cad2
ram:0005ca94  LAB_ram_0005ca94: ld.w 0x94[r29],r7
ram:0005ca98  movea 0xa0,r29,r6
ram:0005ca9c  mov 0x8,r8
ram:0005ca9e  jarl 0x000abd0e,lp
ram:0005caa2  ld.w 0x94[r29],r17
ram:0005caa6  movea 0x98,r29,r6
ram:0005caaa  mov 0x8,r8
ram:0005caac  movea 0x20,r17,r7
ram:0005cab0  jarl 0x000abd0e,lp
ram:0005cab4  ld.w 0x94[r29],r16
ram:0005cab8  ld.h 0x28[r16],r15
ram:0005cabc  st.h r15,0xa8[r29]
ram:0005cac0  ld.h 0x2a[r16],r13
ram:0005cac4  st.h r13,0xaa[r29]
ram:0005cac8  ld.h 0x2c[r16],r11
ram:0005cacc  mov 0x1,r10
ram:0005cace  st.h r11,0xac[r29]
ram:0005cad2  LAB_ram_0005cad2: ld.w 0x18[sp],r28
ram:0005cad6  ld.w 0x14[sp],r29
ram:0005cada  ld.w 0x1c[sp],lp
ram:0005cade  addi 0x20,sp,sp
ram:0005cae2  jmp [lp]
*/
