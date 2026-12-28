// FUN_ram_0003325c @ ram:0003325c  (336 bytes)

void FUN_ram_0003325c(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte bStack_f;
  byte bStack_e;
  undefined1 uStack_d;
  
  if (param_1 != (byte *)0x0) {
    FUN_ram_000abd58(param_1,0,7);
    bVar1 = FUN_ram_0003686a(&DAT_ram_01003f6c);
    *param_1 = bVar1;
    iVar2 = FUN_ram_00036876(&DAT_ram_01003f6c);
    if (iVar2 != 0) {
      *param_1 = *param_1 | 0x10;
    }
    iVar2 = FUN_ram_00036882(&DAT_ram_01003f6c);
    if (iVar2 != 0) {
      *param_1 = *param_1 | 0x20;
    }
    iVar2 = FUN_ram_0003688e(&DAT_ram_01003f6c);
    if (iVar2 != 0) {
      *param_1 = *param_1 | 0x40;
    }
    if (DAT_ram_01003f80 != '\0') {
      param_1[1] = param_1[1] | 1;
    }
    if (DAT_ram_01003f81 != '\0') {
      param_1[1] = param_1[1] | 2;
    }
    if (DAT_ram_01003f84 != '\0') {
      param_1[1] = param_1[1] | 4;
    }
    if (DAT_ram_01003f85 != '\0') {
      param_1[1] = param_1[1] | 8;
    }
    iVar2 = FUN_ram_000335a8(&DAT_ram_01003f7c);
    if (iVar2 != 0) {
      param_1[1] = param_1[1] | 0x10;
    }
    bVar1 = FUN_ram_00036524(&DAT_ram_01003f7c);
    param_1[2] = bVar1;
    bVar1 = FUN_ram_000368d6(&DAT_ram_01003f6c);
    param_1[3] = bVar1;
    bVar1 = FUN_ram_000368ca(&DAT_ram_01003f6c);
    param_1[4] = bVar1;
    FUN_ram_000aaa22(&bStack_f,&bStack_e,&uStack_d);
    param_1[5] = bStack_f;
    param_1[6] = bStack_e;
  }
  return;
}


/* ---- disassembly ----
ram:0003325c  add -0x10,sp
ram:0003325e  st.w lp,0xc[sp]
ram:00033262  st.w r28,0x8[sp]
ram:00033266  st.w r29,0x4[sp]
ram:0003326a  mov r6,r29
ram:0003326c  cmp r0,r29
ram:0003326e  bne 0x00033274
ram:00033270  jr 0x0003339a
ram:00033274  LAB_ram_00033274: mov r29,r6
ram:00033276  mov 0x0,r7
ram:00033278  mov 0x7,r8
ram:0003327a  jarl 0x000abd58,lp
ram:0003327e  mov 0x1003f6c,r6
ram:00033284  jarl 0x0003686a,lp
ram:00033288  st.b r10,0x0[r29]
ram:0003328c  mov 0x1003f6c,r6
ram:00033292  jarl 0x00036876,lp
ram:00033296  cmp r0,r10
ram:00033298  be 0x000332a0
ram:0003329a  mov r29,r17
ram:0003329c  set1 0x4,0x0[r17]
ram:000332a0  LAB_ram_000332a0: mov 0x1003f6c,r6
ram:000332a6  jarl 0x00036882,lp
ram:000332aa  cmp r0,r10
ram:000332ac  be 0x000332b4
ram:000332ae  mov r29,r16
ram:000332b0  set1 0x5,0x0[r16]
ram:000332b4  LAB_ram_000332b4: mov 0x1003f6c,r6
ram:000332ba  jarl 0x0003688e,lp
ram:000332be  cmp r0,r10
ram:000332c0  be 0x000332c8
ram:000332c2  mov r29,r15
ram:000332c4  set1 0x6,0x0[r15]
ram:000332c8  LAB_ram_000332c8: movhi 0x100,r0,r14
ram:000332cc  ld.bu 0x3f80[r14],r14
ram:000332d0  cmp r0,r14
ram:000332d2  be 0x000332de
ram:000332d4  addi 0x1,r29,r13
ram:000332d8  mov r13,r12
ram:000332da  set1 0x0,0x0[r12]
ram:000332de  LAB_ram_000332de: movhi 0x100,r0,r11
ram:000332e2  ld.bu 0x3f81[r11],r11
ram:000332e6  cmp r0,r11
ram:000332e8  be 0x000332f4
ram:000332ea  addi 0x1,r29,r10
ram:000332ee  mov r10,r17
ram:000332f0  set1 0x1,0x0[r17]
ram:000332f4  LAB_ram_000332f4: movhi 0x100,r0,r16
ram:000332f8  ld.bu 0x3f84[r16],r16
ram:000332fc  cmp r0,r16
ram:000332fe  be 0x0003330a
ram:00033300  addi 0x1,r29,r15
ram:00033304  mov r15,r14
ram:00033306  set1 0x2,0x0[r14]
ram:0003330a  LAB_ram_0003330a: movhi 0x100,r0,r13
ram:0003330e  ld.bu 0x3f85[r13],r13
ram:00033312  cmp r0,r13
ram:00033314  be 0x00033320
ram:00033316  addi 0x1,r29,r12
ram:0003331a  mov r12,r11
ram:0003331c  set1 0x3,0x0[r11]
ram:00033320  LAB_ram_00033320: mov 0x1003f7c,r6
ram:00033326  jarl 0x000335a8,lp
ram:0003332a  cmp r0,r10
ram:0003332c  be 0x00033338
ram:0003332e  addi 0x1,r29,r10
ram:00033332  mov r10,r17
ram:00033334  set1 0x4,0x0[r17]
ram:00033338  LAB_ram_00033338: addi 0x2,r29,r28
ram:0003333c  mov 0x1003f7c,r6
ram:00033342  jarl 0x00036524,lp
ram:00033346  st.b r10,0x0[r28]
ram:0003334a  addi 0x3,r29,r28
ram:0003334e  mov 0x1003f6c,r6
ram:00033354  jarl 0x000368d6,lp
ram:00033358  zxb r10
ram:0003335a  st.b r10,0x0[r28]
ram:0003335e  addi 0x4,r29,r28
ram:00033362  mov 0x1003f6c,r6
ram:00033368  jarl 0x000368ca,lp
ram:0003336c  zxb r10
ram:0003336e  st.b r10,0x0[r28]
ram:00033372  movea 0x1,sp,r6
ram:00033376  movea 0x2,sp,r7
ram:0003337a  movea 0x3,sp,r8
ram:0003337e  jarl 0x000aaa22,lp
ram:00033382  addi 0x5,r29,r16
ram:00033386  ld.bu 0x1[sp],r15
ram:0003338a  st.b r15,0x0[r16]
ram:0003338e  addi 0x6,r29,r14
ram:00033392  ld.bu 0x2[sp],r13
ram:00033396  st.b r13,0x0[r14]
ram:0003339a  LAB_ram_0003339a: ld.w 0xc[sp],lp
ram:0003339e  ld.w 0x4[sp],r29
ram:000333a2  ld.w 0x8[sp],r28
ram:000333a6  addi 0x10,sp,sp
ram:000333aa  jmp [lp]
*/
