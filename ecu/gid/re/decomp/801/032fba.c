// FUN_ram_00032fba @ ram:00032fba  (336 bytes)

void FUN_ram_00032fba(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte bStack_f;
  byte bStack_e;
  undefined1 uStack_d;
  
  if (param_1 != (byte *)0x0) {
    FUN_ram_000acc18(param_1,0,7);
    bVar1 = FUN_ram_000365c8(&DAT_ram_01003f70);
    *param_1 = bVar1;
    iVar2 = FUN_ram_000365d4(&DAT_ram_01003f70);
    if (iVar2 != 0) {
      *param_1 = *param_1 | 0x10;
    }
    iVar2 = FUN_ram_000365e0(&DAT_ram_01003f70);
    if (iVar2 != 0) {
      *param_1 = *param_1 | 0x20;
    }
    iVar2 = FUN_ram_000365ec(&DAT_ram_01003f70);
    if (iVar2 != 0) {
      *param_1 = *param_1 | 0x40;
    }
    if (DAT_ram_01003f84 != '\0') {
      param_1[1] = param_1[1] | 1;
    }
    if (DAT_ram_01003f85 != '\0') {
      param_1[1] = param_1[1] | 2;
    }
    if (DAT_ram_01003f88 != '\0') {
      param_1[1] = param_1[1] | 4;
    }
    if (DAT_ram_01003f89 != '\0') {
      param_1[1] = param_1[1] | 8;
    }
    iVar2 = FUN_ram_00033306(&DAT_ram_01003f80);
    if (iVar2 != 0) {
      param_1[1] = param_1[1] | 0x10;
    }
    bVar1 = FUN_ram_00036282(&DAT_ram_01003f80);
    param_1[2] = bVar1;
    bVar1 = FUN_ram_00036634(&DAT_ram_01003f70);
    param_1[3] = bVar1;
    bVar1 = FUN_ram_00036628(&DAT_ram_01003f70);
    param_1[4] = bVar1;
    FUN_ram_000ab8e0(&bStack_f,&bStack_e,&uStack_d);
    param_1[5] = bStack_f;
    param_1[6] = bStack_e;
  }
  return;
}


/* ---- disassembly ----
ram:00032fba  add -0x10,sp
ram:00032fbc  st.w lp,0xc[sp]
ram:00032fc0  st.w r28,0x8[sp]
ram:00032fc4  st.w r29,0x4[sp]
ram:00032fc8  mov r6,r29
ram:00032fca  cmp r0,r29
ram:00032fcc  bne 0x00032fd2
ram:00032fce  jr 0x000330f8
ram:00032fd2  LAB_ram_00032fd2: mov r29,r6
ram:00032fd4  mov 0x0,r7
ram:00032fd6  mov 0x7,r8
ram:00032fd8  jarl 0x000acc18,lp
ram:00032fdc  mov 0x1003f70,r6
ram:00032fe2  jarl 0x000365c8,lp
ram:00032fe6  st.b r10,0x0[r29]
ram:00032fea  mov 0x1003f70,r6
ram:00032ff0  jarl 0x000365d4,lp
ram:00032ff4  cmp r0,r10
ram:00032ff6  be 0x00032ffe
ram:00032ff8  mov r29,r17
ram:00032ffa  set1 0x4,0x0[r17]
ram:00032ffe  LAB_ram_00032ffe: mov 0x1003f70,r6
ram:00033004  jarl 0x000365e0,lp
ram:00033008  cmp r0,r10
ram:0003300a  be 0x00033012
ram:0003300c  mov r29,r16
ram:0003300e  set1 0x5,0x0[r16]
ram:00033012  LAB_ram_00033012: mov 0x1003f70,r6
ram:00033018  jarl 0x000365ec,lp
ram:0003301c  cmp r0,r10
ram:0003301e  be 0x00033026
ram:00033020  mov r29,r15
ram:00033022  set1 0x6,0x0[r15]
ram:00033026  LAB_ram_00033026: movhi 0x100,r0,r14
ram:0003302a  ld.bu 0x3f84[r14],r14
ram:0003302e  cmp r0,r14
ram:00033030  be 0x0003303c
ram:00033032  addi 0x1,r29,r13
ram:00033036  mov r13,r12
ram:00033038  set1 0x0,0x0[r12]
ram:0003303c  LAB_ram_0003303c: movhi 0x100,r0,r11
ram:00033040  ld.bu 0x3f85[r11],r11
ram:00033044  cmp r0,r11
ram:00033046  be 0x00033052
ram:00033048  addi 0x1,r29,r10
ram:0003304c  mov r10,r17
ram:0003304e  set1 0x1,0x0[r17]
ram:00033052  LAB_ram_00033052: movhi 0x100,r0,r16
ram:00033056  ld.bu 0x3f88[r16],r16
ram:0003305a  cmp r0,r16
ram:0003305c  be 0x00033068
ram:0003305e  addi 0x1,r29,r15
ram:00033062  mov r15,r14
ram:00033064  set1 0x2,0x0[r14]
ram:00033068  LAB_ram_00033068: movhi 0x100,r0,r13
ram:0003306c  ld.bu 0x3f89[r13],r13
ram:00033070  cmp r0,r13
ram:00033072  be 0x0003307e
ram:00033074  addi 0x1,r29,r12
ram:00033078  mov r12,r11
ram:0003307a  set1 0x3,0x0[r11]
ram:0003307e  LAB_ram_0003307e: mov 0x1003f80,r6
ram:00033084  jarl 0x00033306,lp
ram:00033088  cmp r0,r10
ram:0003308a  be 0x00033096
ram:0003308c  addi 0x1,r29,r10
ram:00033090  mov r10,r17
ram:00033092  set1 0x4,0x0[r17]
ram:00033096  LAB_ram_00033096: addi 0x2,r29,r28
ram:0003309a  mov 0x1003f80,r6
ram:000330a0  jarl 0x00036282,lp
ram:000330a4  st.b r10,0x0[r28]
ram:000330a8  addi 0x3,r29,r28
ram:000330ac  mov 0x1003f70,r6
ram:000330b2  jarl 0x00036634,lp
ram:000330b6  zxb r10
ram:000330b8  st.b r10,0x0[r28]
ram:000330bc  addi 0x4,r29,r28
ram:000330c0  mov 0x1003f70,r6
ram:000330c6  jarl 0x00036628,lp
ram:000330ca  zxb r10
ram:000330cc  st.b r10,0x0[r28]
ram:000330d0  movea 0x1,sp,r6
ram:000330d4  movea 0x2,sp,r7
ram:000330d8  movea 0x3,sp,r8
ram:000330dc  jarl 0x000ab8e0,lp
ram:000330e0  addi 0x5,r29,r16
ram:000330e4  ld.bu 0x1[sp],r15
ram:000330e8  st.b r15,0x0[r16]
ram:000330ec  addi 0x6,r29,r14
ram:000330f0  ld.bu 0x2[sp],r13
ram:000330f4  st.b r13,0x0[r14]
ram:000330f8  LAB_ram_000330f8: ld.w 0xc[sp],lp
ram:000330fc  ld.w 0x4[sp],r29
ram:00033100  ld.w 0x8[sp],r28
ram:00033104  addi 0x10,sp,sp
ram:00033108  jmp [lp]
*/
