// dpid_14_lcd_temps @ ram:00044208  (462 bytes)

/* DPID 14 builder */

void dpid_14_lcd_temps(undefined1 *param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  undefined1 uStack_1b;
  short sStack_1a;
  short sStack_18;
  undefined2 uStack_16;
  
  bVar6 = false;
  bVar7 = false;
  bVar1 = false;
  iVar3 = FUN_ram_00042782();
  sStack_1a = *(short *)(iVar3 + 300);
  iVar3 = FUN_ram_00042782();
  sStack_18 = *(short *)(iVar3 + 0x12e);
  uVar4 = FUN_ram_00042782();
  uStack_16 = FUN_ram_00043c2e(uVar4);
  iVar3 = FUN_ram_00042782();
  if (*(char *)(iVar3 + 0xb8) != '\0') {
    uVar4 = FUN_ram_00042782();
    iVar3 = FUN_ram_00043b84(uVar4,0,&uStack_1b);
    bVar6 = iVar3 == 0;
    uVar4 = FUN_ram_00042782();
    iVar3 = FUN_ram_00043b84(uVar4,1,&uStack_1b);
    bVar7 = iVar3 == 0;
    if (((bVar6) && (bVar7)) &&
       (uVar5 = (int)sStack_1a - (int)sStack_18 >> 0x1f,
       (int)(((int)sStack_1a - (int)sStack_18 ^ uVar5) - uVar5) < 0xbb9)) {
      bVar1 = true;
    }
  }
  FUN_ram_00044060(&sStack_1a);
  FUN_ram_00044060(&sStack_18);
  FUN_ram_00044060(&uStack_16);
  *param_1 = (char)sStack_1a;
  param_1[1] = (char)((ushort)sStack_1a >> 8);
  param_1[2] = (char)sStack_18;
  param_1[3] = (char)((ushort)sStack_18 >> 8);
  param_1[4] = (char)uStack_16;
  param_1[5] = (char)((ushort)uStack_16 >> 8);
  param_1[6] = 0;
  param_1[6] = param_1[6] | bVar6;
  if (bVar7) {
    bVar2 = 2;
  }
  else {
    bVar2 = 0;
  }
  param_1[6] = param_1[6] | bVar2;
  if (bVar1) {
    bVar2 = 4;
  }
  else {
    bVar2 = 0;
  }
  param_1[6] = param_1[6] | bVar2;
  return;
}


/* ---- disassembly ----
ram:00044208  addi -0x1c,sp,sp
ram:0004420c  st.w lp,0x18[sp]
ram:00044210  st.w r26,0x14[sp]
ram:00044214  st.w r27,0x10[sp]
ram:00044218  st.w r28,0xc[sp]
ram:0004421c  st.w r29,0x8[sp]
ram:00044220  mov r6,r29
ram:00044222  mov 0x0,r28
ram:00044224  mov 0x0,r27
ram:00044226  mov 0x0,r26
ram:00044228  jarl 0x00042782,lp
ram:0004422c  ld.h 0x12c[r10],r17
ram:00044230  mov r17,r16
ram:00044232  sxh r16
ram:00044234  mov r16,r10
ram:00044236  st.h r10,0x2[sp]
ram:0004423a  jarl 0x00042782,lp
ram:0004423e  movea 0x12c,r10,r14
ram:00044242  addi 0x2,r14,r15
ram:00044246  ld.h 0x0[r15],r13
ram:0004424a  mov r13,r12
ram:0004424c  sxh r12
ram:0004424e  mov r12,r10
ram:00044250  st.h r10,0x4[sp]
ram:00044254  jarl 0x00042782,lp
ram:00044258  mov r10,r6
ram:0004425a  jarl 0x00043c2e,lp
ram:0004425e  st.h r10,0x6[sp]
ram:00044262  jarl 0x00042782,lp
ram:00044266  ld.bu 0xb8[r10],r10
ram:0004426a  cmp r0,r10
ram:0004426c  be 0x000442c8
ram:0004426e  jarl 0x00042782,lp
ram:00044272  mov r10,r6
ram:00044274  mov 0x0,r7
ram:00044276  movea 0x1,sp,r8
ram:0004427a  jarl 0x00043b84,lp
ram:0004427e  cmp r0,r10
ram:00044280  setfe r10
ram:00044284  mov r10,r28
ram:00044286  jarl 0x00042782,lp
ram:0004428a  mov r10,r6
ram:0004428c  mov 0x1,r7
ram:0004428e  movea 0x1,sp,r8
ram:00044292  jarl 0x00043b84,lp
ram:00044296  cmp r0,r10
ram:00044298  setfe r10
ram:0004429c  mov r10,r27
ram:0004429e  mov r28,r11
ram:000442a0  cmp r0,r11
ram:000442a2  be 0x000442c8
ram:000442a4  mov r27,r10
ram:000442a6  cmp r0,r10
ram:000442a8  be 0x000442c8
ram:000442aa  ld.h 0x2[sp],r17
ram:000442ae  ld.h 0x4[sp],r16
ram:000442b2  mov r17,r10
ram:000442b4  sub r16,r10
ram:000442b6  mov r10,r14
ram:000442b8  sar 0x1f,r14
ram:000442ba  mov r10,r15
ram:000442bc  xor r14,r15
ram:000442be  sub r14,r15
ram:000442c0  addi -0xbb8,r15,r0
ram:000442c4  bgt 0x000442c8
ram:000442c6  mov 0x1,r26
ram:000442c8  LAB_ram_000442c8: movea 0x2,sp,r6
ram:000442cc  jarl 0x00044060,lp
ram:000442d0  movea 0x4,sp,r6
ram:000442d4  jarl 0x00044060,lp
ram:000442d8  movea 0x6,sp,r6
ram:000442dc  jarl 0x00044060,lp
ram:000442e0  ld.h 0x2[sp],r13
ram:000442e4  andi 0xff,r13,r12
ram:000442e8  mov r12,r11
ram:000442ea  zxb r11
ram:000442ec  st.b r11,0x0[r29]
ram:000442f0  addi 0x1,r29,r10
ram:000442f4  ld.h 0x2[sp],r17
ram:000442f8  mov r17,r16
ram:000442fa  sar 0x8,r16
ram:000442fc  andi 0xff,r16,r15
ram:00044300  mov r15,r14
ram:00044302  zxb r14
ram:00044304  st.b r14,0x0[r10]
ram:00044308  addi 0x2,r29,r13
ram:0004430c  ld.h 0x4[sp],r12
ram:00044310  andi 0xff,r12,r11
ram:00044314  mov r11,r10
ram:00044316  zxb r10
ram:00044318  st.b r10,0x0[r13]
ram:0004431c  addi 0x3,r29,r17
ram:00044320  ld.h 0x4[sp],r16
ram:00044324  mov r16,r15
ram:00044326  sar 0x8,r15
ram:00044328  andi 0xff,r15,r14
ram:0004432c  mov r14,r13
ram:0004432e  zxb r13
ram:00044330  st.b r13,0x0[r17]
ram:00044334  addi 0x4,r29,r12
ram:00044338  ld.h 0x6[sp],r11
ram:0004433c  andi 0xff,r11,r10
ram:00044340  mov r10,r17
ram:00044342  zxb r17
ram:00044344  st.b r17,0x0[r12]
ram:00044348  addi 0x5,r29,r16
ram:0004434c  ld.h 0x6[sp],r15
ram:00044350  mov r15,r14
ram:00044352  sar 0x8,r14
ram:00044354  andi 0xff,r14,r13
ram:00044358  mov r13,r12
ram:0004435a  zxb r12
ram:0004435c  st.b r12,0x0[r16]
ram:00044360  addi 0x6,r29,r11
ram:00044364  st.b r0,0x0[r11]
ram:00044368  mov r28,r10
ram:0004436a  cmp r0,r10
ram:0004436c  be 0x00044372
ram:0004436e  mov 0x1,r10
ram:00044370  br 0x00044374
ram:00044372  LAB_ram_00044372: mov 0x0,r10
ram:00044374  LAB_ram_00044374: mov r10,r17
ram:00044376  addi 0x6,r29,r16
ram:0004437a  ld.bu 0x0[r16],r15
ram:0004437e  or r17,r15
ram:00044380  st.b r15,0x0[r16]
ram:00044384  mov r27,r14
ram:00044386  cmp r0,r14
ram:00044388  be 0x0004438e
ram:0004438a  mov 0x2,r10
ram:0004438c  br 0x00044390
ram:0004438e  LAB_ram_0004438e: mov 0x0,r10
ram:00044390  LAB_ram_00044390: mov r10,r13
ram:00044392  addi 0x6,r29,r12
ram:00044396  ld.bu 0x0[r12],r11
ram:0004439a  or r13,r11
ram:0004439c  st.b r11,0x0[r12]
ram:000443a0  mov r26,r10
ram:000443a2  cmp r0,r10
ram:000443a4  be 0x000443aa
ram:000443a6  mov 0x4,r10
ram:000443a8  br 0x000443ac
ram:000443aa  LAB_ram_000443aa: mov 0x0,r10
ram:000443ac  LAB_ram_000443ac: mov r10,r17
ram:000443ae  addi 0x6,r29,r16
ram:000443b2  ld.bu 0x0[r16],r15
ram:000443b6  or r17,r15
ram:000443b8  st.b r15,0x0[r16]
ram:000443bc  ld.w 0x18[sp],lp
ram:000443c0  ld.w 0x8[sp],r29
ram:000443c4  ld.w 0xc[sp],r28
ram:000443c8  ld.w 0x10[sp],r27
ram:000443cc  ld.w 0x14[sp],r26
ram:000443d0  addi 0x1c,sp,sp
ram:000443d4  jmp [lp]
*/
