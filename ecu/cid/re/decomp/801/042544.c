// DisplayCtrl_GetLightPercent @ ram:00042544  (366 bytes)

/* 0 input, 1 nominal output, 2 current output as percent and one decimal (value x 100 / 255) */

void DisplayCtrl_GetLightPercent(int param_1,char *param_2,byte *param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if (param_1 == 0) {
    uVar3 = uint_to_float(g_light_input);
    uVar3 = float_mul(0x42c80000,uVar3);
    uVar3 = float_div(uVar3,0x437f0000);
  }
  else if (param_1 == 1) {
    uVar3 = uint_to_float(g_light_nominal);
    uVar3 = float_mul(0x42c80000,uVar3);
    uVar3 = float_div(uVar3,0x437f0000);
  }
  else if (param_1 == 2) {
    uVar3 = uint_to_float(g_light_current);
    uVar3 = float_mul(0x42c80000,uVar3);
    uVar3 = float_div(uVar3,0x437f0000);
  }
  else {
    uVar3 = 0;
  }
  uVar4 = float_add(uVar3,0x3ba3d70a);
  cVar1 = float_to_uint(uVar4);
  *param_2 = cVar1;
  uVar2 = float_to_uint(uVar3);
  uVar4 = uint_to_float(uVar2);
  uVar3 = float_sub(uVar3,uVar4);
  uVar3 = float_mul(uVar3,0x42c80000);
  uVar6 = float_to_double(uVar3);
  uVar6 = double_add((int)((ulonglong)uVar6 >> 0x20),(int)uVar6,0,0x3fe00000);
  uVar5 = double_to_uint((int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
  *param_3 = (byte)((uVar5 & 0xff) % 100);
  *param_3 = (byte)((*param_3 + 5) / 10);
  if (9 < *param_3) {
    *param_3 = 0;
    *param_2 = *param_2 + '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:00042544  add -0x10,sp
ram:00042546  st.w lp,0xc[sp]
ram:0004254a  st.w r27,0x8[sp]
ram:0004254e  st.w r28,0x4[sp]
ram:00042552  st.w r29,0x0[sp]
ram:00042556  mov r7,r27
ram:00042558  mov r8,r28
ram:0004255a  mov r6,r10
ram:0004255c  cmp 0x1,r10
ram:0004255e  bc 0x00042594
ram:00042560  be 0x000425c2
ram:00042562  cmp 0x2,r10
ram:00042564  bne 0x000425f0
ram:00042566  movhi 0x109,r0,r11
ram:0004256a  ld.bu -0x6e60[r11],r11
ram:0004256e  mov r11,r6
ram:00042570  jarl 0x000ba0d0,lp
ram:00042574  mov r10,r11
ram:00042576  movhi 0x42c8,r0,r12
ram:0004257a  mov r11,r7
ram:0004257c  mov r12,r6
ram:0004257e  jarl 0x000bac9e,lp
ram:00042582  mov r10,r11
ram:00042584  movhi 0x437f,r0,r29
ram:00042588  mov r29,r7
ram:0004258a  mov r11,r6
ram:0004258c  jarl 0x000bab44,lp
ram:00042590  mov r10,r29
ram:00042592  br 0x000425f2
ram:00042594  LAB_ram_00042594: movhi 0x109,r0,r11
ram:00042598  ld.bu -0x6e5f[r11],r11
ram:0004259c  mov r11,r6
ram:0004259e  jarl 0x000ba0d0,lp
ram:000425a2  mov r10,r11
ram:000425a4  movhi 0x42c8,r0,r12
ram:000425a8  mov r11,r7
ram:000425aa  mov r12,r6
ram:000425ac  jarl 0x000bac9e,lp
ram:000425b0  mov r10,r11
ram:000425b2  movhi 0x437f,r0,r29
ram:000425b6  mov r29,r7
ram:000425b8  mov r11,r6
ram:000425ba  jarl 0x000bab44,lp
ram:000425be  mov r10,r29
ram:000425c0  br 0x000425f2
ram:000425c2  LAB_ram_000425c2: movhi 0x109,r0,r11
ram:000425c6  ld.bu -0x6e61[r11],r11
ram:000425ca  mov r11,r6
ram:000425cc  jarl 0x000ba0d0,lp
ram:000425d0  mov r10,r11
ram:000425d2  movhi 0x42c8,r0,r12
ram:000425d6  mov r11,r7
ram:000425d8  mov r12,r6
ram:000425da  jarl 0x000bac9e,lp
ram:000425de  mov r10,r11
ram:000425e0  movhi 0x437f,r0,r29
ram:000425e4  mov r29,r7
ram:000425e6  mov r11,r6
ram:000425e8  jarl 0x000bab44,lp
ram:000425ec  mov r10,r29
ram:000425ee  br 0x000425f2
ram:000425f0  LAB_ram_000425f0: mov 0x0,r29
ram:000425f2  LAB_ram_000425f2: mov 0x3ba3d70a,r12
ram:000425f8  mov r12,r7
ram:000425fa  mov r29,r6
ram:000425fc  jarl 0x000bad88,lp
ram:00042600  mov r10,r12
ram:00042602  mov r12,r6
ram:00042604  jarl 0x000ba2ee,lp
ram:00042608  mov r10,r12
ram:0004260a  zxb r12
ram:0004260c  st.b r12,0x0[r27]
ram:00042610  mov r29,r6
ram:00042612  jarl 0x000ba2ee,lp
ram:00042616  mov r10,r12
ram:00042618  zxb r12
ram:0004261a  mov r12,r6
ram:0004261c  jarl 0x000ba0d0,lp
ram:00042620  mov r10,r12
ram:00042622  mov r12,r7
ram:00042624  mov r29,r6
ram:00042626  jarl 0x000bad84,lp
ram:0004262a  mov r10,r12
ram:0004262c  movhi 0x42c8,r0,r13
ram:00042630  mov r13,r7
ram:00042632  mov r12,r6
ram:00042634  jarl 0x000bac9e,lp
ram:00042638  mov r10,r12
ram:0004263a  mov r12,r6
ram:0004263c  jarl 0x000b9fc8,lp
ram:00042640  mov r10,r14
ram:00042642  mov r11,r15
ram:00042644  movhi 0x3fe0,r0,r13
ram:00042648  mov 0x0,r12
ram:0004264a  mov r12,r8
ram:0004264c  mov r13,r9
ram:0004264e  mov r14,r6
ram:00042650  mov r15,r7
ram:00042652  jarl 0x000ba7b8,lp
ram:00042656  mov r10,r6
ram:00042658  mov r11,r7
ram:0004265a  jarl 0x000ba238,lp
ram:0004265e  zxb r10
ram:00042660  movea 0x64,r0,r11
ram:00042664  divh r11,r10,r10
ram:00042668  zxb r10
ram:0004266a  st.b r10,0x0[r28]
ram:0004266e  ld.bu 0x0[r28],r16
ram:00042672  addi 0x5,r16,r15
ram:00042676  mov 0xa,r13
ram:00042678  mov r15,r12
ram:0004267a  divh r13,r12
ram:0004267c  mov r12,r14
ram:0004267e  mov r14,r11
ram:00042680  zxb r11
ram:00042682  st.b r11,0x0[r28]
ram:00042686  ld.bu 0x0[r28],r10
ram:0004268a  cmp 0xa,r10
ram:0004268c  bc 0x0004269c
ram:0004268e  st.b r0,0x0[r28]
ram:00042692  ld.bu 0x0[r27],r16
ram:00042696  add 0x1,r16
ram:00042698  st.b r16,0x0[r27]
ram:0004269c  LAB_ram_0004269c: ld.w 0xc[sp],lp
ram:000426a0  ld.w 0x0[sp],r29
ram:000426a4  ld.w 0x4[sp],r28
ram:000426a8  ld.w 0x8[sp],r27
ram:000426ac  addi 0x10,sp,sp
ram:000426b0  jmp [lp]
*/
