// FUN_ram_00062238 @ ram:00062238  (408 bytes)

void FUN_ram_00062238(int param_1)

{
  int iVar1;
  uint uVar2;
  uint auStack_d4 [2];
  undefined1 auStack_cc [4];
  undefined2 uStack_c8;
  undefined2 uStack_c6;
  undefined2 uStack_c4;
  undefined2 uStack_c2;
  short sStack_74;
  short sStack_72;
  short sStack_70;
  short sStack_6e;
  undefined1 auStack_6c [4];
  undefined2 uStack_68;
  undefined2 uStack_66;
  undefined2 uStack_64;
  undefined2 uStack_62;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if ((((DAT_ram_01000480 != '\0') && (*(char *)(param_1 + 0xc) != '\0')) &&
      (DAT_ram_01000482 = 1, *(short *)(param_1 + 0x14) != 0)) && (*(short *)(param_1 + 0x16) != 0))
  {
    FUN_ram_000b73c2(auStack_6c);
    sStack_74 = *(short *)(param_1 + 0x10);
    sStack_72 = *(short *)(param_1 + 0x12);
    sStack_70 = *(short *)(param_1 + 0x14) + sStack_74 + -1;
    sStack_6e = *(short *)(param_1 + 0x16) + sStack_72 + -1;
    FUN_ram_00068352(param_1,&sStack_74);
    (**(code **)(*(int *)(param_1 + 0x2c) + 100))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x60) + param_1);
    FUN_ram_00038d72(&uStack_14);
    FUN_ram_00038dec(auStack_d4,DAT_ram_01000498,DAT_ram_0100049c,uStack_14,uStack_10);
    if (4 < auStack_d4[0]) {
      FUN_ram_00008a18();
      DAT_ram_01000498 = uStack_14;
      DAT_ram_0100049c = uStack_10;
    }
    if (DAT_ram_01000481 == '\0') {
      FUN_ram_000b73c2(auStack_cc);
      uStack_68 = uStack_c8;
      uStack_66 = uStack_c6;
      uStack_64 = uStack_c4;
      uStack_62 = uStack_c2;
      FUN_ram_000b73a2(auStack_6c);
      uVar2 = 0;
      while ((uVar2 < *(ushort *)(param_1 + 100) &&
             (iVar1 = *(int *)(*(int *)(uVar2 * 4 + param_1 + 0x30) + 0x2c),
             (**(code **)(iVar1 + 0xa4))
                       (*(int *)(uVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0xa0)),
             DAT_ram_01000481 == '\0'))) {
        uVar2 = uVar2 + 1 & 0xffff;
      }
    }
    FUN_ram_000b73a2(auStack_6c);
  }
  return;
}


/* ---- disassembly ----
ram:00062238  addi -0xd8,sp,sp
ram:0006223c  st.w lp,0xd4[sp]
ram:00062240  st.w r28,0xd0[sp]
ram:00062244  st.w r29,0xcc[sp]
ram:00062248  movhi 0x100,r0,r17
ram:0006224c  ld.bu 0x480[r17],r17
ram:00062250  mov r6,r29
ram:00062252  cmp r0,r17
ram:00062254  bne 0x0006225a
ram:00062256  jr 0x000623be
ram:0006225a  LAB_ram_0006225a: ld.bu 0xc[r29],r16
ram:0006225e  cmp r0,r16
ram:00062260  bne 0x00062266
ram:00062262  jr 0x000623be
ram:00062266  LAB_ram_00062266: mov 0x1,r15
ram:00062268  movhi 0x100,r0,r1
ram:0006226c  st.b r15,0x482[r1]
ram:00062270  ld.hu 0x14[r29],r14
ram:00062274  cmp r0,r14
ram:00062276  bne 0x0006227c
ram:00062278  jr 0x000623be
ram:0006227c  LAB_ram_0006227c: ld.hu 0x16[r29],r13
ram:00062280  cmp r0,r13
ram:00062282  bne 0x00062288
ram:00062284  jr 0x000623be
ram:00062288  LAB_ram_00062288: movea 0x6c,sp,r6
ram:0006228c  jarl 0x000b73c2,lp
ram:00062290  ld.h 0x10[r29],r12
ram:00062294  ld.hu 0x14[r29],r11
ram:00062298  ld.h 0x12[r29],r16
ram:0006229c  ld.hu 0x16[r29],r15
ram:000622a0  st.h r12,0x64[sp]
ram:000622a4  add r12,r11
ram:000622a6  st.h r16,0x66[sp]
ram:000622aa  addi -0x1,r11,r17
ram:000622ae  st.h r17,0x68[sp]
ram:000622b2  add r16,r15
ram:000622b4  addi -0x1,r15,r13
ram:000622b8  st.h r13,0x6a[sp]
ram:000622bc  mov r29,r6
ram:000622be  movea 0x64,sp,r7
ram:000622c2  jarl 0x00068352,lp
ram:000622c6  ld.w 0x2c[r29],r12
ram:000622ca  ld.h 0x60[r12],r11
ram:000622ce  ld.w 0x64[r12],r10
ram:000622d2  mov 0x622de,lp
ram:000622d8  mov r11,r6
ram:000622da  add r29,r6
ram:000622dc  jmp [r10]
ram:000622de  movea 0xc4,sp,r6
ram:000622e2  jarl 0x00038d72,lp
ram:000622e6  movhi 0x100,r0,r10
ram:000622ea  ld.w 0x498[r10],r7
ram:000622ee  ld.w 0xc8[sp],r17
ram:000622f2  movea 0x498,r10,r10
ram:000622f6  ld.w 0x4[r10],r8
ram:000622fa  ld.w 0xc4[sp],r9
ram:000622fe  movea 0x4,sp,r6
ram:00062302  st.w r17,0x0[sp]
ram:00062306  jarl 0x00038dec,lp
ram:0006230a  ld.w 0x4[sp],r16
ram:0006230e  cmp 0x5,r16
ram:00062310  bc 0x0006232e
ram:00062312  jarl 0x00008a18,lp
ram:00062316  ld.w 0xc4[sp],r13
ram:0006231a  movhi 0x100,r0,r14
ram:0006231e  st.w r13,0x498[r14]
ram:00062322  ld.w 0xc8[sp],r12
ram:00062326  movea 0x498,r14,r14
ram:0006232a  st.w r12,0x4[r14]
ram:0006232e  LAB_ram_0006232e: movhi 0x100,r0,r11
ram:00062332  ld.bu 0x481[r11],r11
ram:00062336  cmp r0,r11
ram:00062338  bne 0x000623b6
ram:0006233a  movea 0xc,sp,r6
ram:0006233e  jarl 0x000b73c2,lp
ram:00062342  ld.h 0x10[sp],r10
ram:00062346  ld.h 0x12[sp],r17
ram:0006234a  ld.h 0x14[sp],r16
ram:0006234e  ld.h 0x16[sp],r15
ram:00062352  st.h r10,0x70[sp]
ram:00062356  st.h r17,0x72[sp]
ram:0006235a  st.h r16,0x74[sp]
ram:0006235e  st.h r15,0x76[sp]
ram:00062362  movea 0x6c,sp,r6
ram:00062366  jarl 0x000b73a2,lp
ram:0006236a  mov 0x0,r28
ram:0006236c  br 0x000623ae
ram:0006236e  LAB_ram_0006236e: mov r28,r10
ram:00062370  shl 0x2,r10
ram:00062372  mov r10,r13
ram:00062374  add r29,r13
ram:00062376  ld.w 0x30[r13],r11
ram:0006237a  movea 0x30,r29,r12
ram:0006237e  mov r12,r17
ram:00062380  add r17,r10
ram:00062382  ld.w 0x2c[r11],r11
ram:00062386  ld.w 0x0[r10],r6
ram:0006238a  ld.h 0xa0[r11],r15
ram:0006238e  ld.w 0xa4[r11],r13
ram:00062392  mov 0x6239e,lp
ram:00062398  mov r15,r14
ram:0006239a  add r14,r6
ram:0006239c  jmp [r13]
ram:0006239e  movhi 0x100,r0,r12
ram:000623a2  ld.bu 0x481[r12],r12
ram:000623a6  cmp r0,r12
ram:000623a8  bne 0x000623b6
ram:000623aa  add 0x1,r28
ram:000623ac  zxh r28
ram:000623ae  LAB_ram_000623ae: ld.hu 0x64[r29],r10
ram:000623b2  cmp r10,r28
ram:000623b4  bc 0x0006236e
ram:000623b6  LAB_ram_000623b6: movea 0x6c,sp,r6
ram:000623ba  jarl 0x000b73a2,lp
ram:000623be  LAB_ram_000623be: ld.w 0xd0[sp],r28
ram:000623c2  ld.w 0xcc[sp],r29
ram:000623c6  ld.w 0xd4[sp],lp
ram:000623ca  addi 0xd8,sp,sp
ram:000623ce  jmp [lp]
*/
