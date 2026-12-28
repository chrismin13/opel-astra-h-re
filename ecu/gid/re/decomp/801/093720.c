// FUN_ram_00093720 @ ram:00093720  (564 bytes)

void FUN_ram_00093720(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_b;
  ushort uStack_a;
  
  *(undefined4 *)(param_1 + 0x2394) = 2;
  *(undefined1 *)(param_1 + 0x2369) = 0;
  *(undefined4 *)(param_1 + 0x236c) = 0;
  *(undefined4 *)(param_1 + 0x2370) = 0;
  *(undefined1 *)(param_1 + 0x21b4) = 0;
  *(undefined1 *)(param_1 + 0x235c) = 0;
  *(undefined1 *)(param_1 + 0x235f) = 0;
  *(undefined1 *)(param_1 + 0x235d) = 0;
  *(undefined1 *)(param_1 + 0x2360) = 1;
  *(undefined4 *)(param_1 + 0x2364) = 3;
  *(undefined1 *)(param_1 + 0x2368) = 0;
  iVar2 = FUN_ram_0003995e();
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x2368) = 1;
  }
  uVar3 = FUN_ram_000089ea();
  FUN_ram_00039df2(0xfc,0,uVar3);
  FUN_ram_0002e9d0(5);
  uVar3 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
  FUN_ram_0002ea64(uVar3,8);
  log_printf("FU Main initialising\n");
  DAT_ram_010457d8 = 0x46;
  uVar1 = FUN_ram_00019266();
  FUN_ram_00019218(uVar1 | 0x9000);
  DAT_ram_010457da = DAT_ram_000085b6;
  iVar2 = eeprom_read(0x336,&uStack_a,2);
  if (iVar2 == 0) {
    uVar3 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
    FUN_ram_0002ea64(uVar3,1);
    log_printf("CFuMain::Init - EEPROM_LANGUAGE_SET read failed\n");
  }
  if (uStack_a != 0) {
    DAT_ram_010421d4 = uStack_a & 0x37ff;
  }
  DAT_ram_010457db = DAT_ram_010457db & 0x80 | DAT_ram_000085b7 & 0x7f;
  fu_request_display(param_1,5,0,0);
  fu_request_display(param_1,0xe6,1,0);
  FUN_ram_00094ef2(param_1 + 0x74);
  uVar3 = FUN_ram_000089ea();
  FUN_ram_00038c7c(param_1 + 0x2374,FUN_ram_00093d42,uVar3);
  FUN_ram_00038ce2(param_1 + 0x2374,2000,0);
  FUN_ram_000947f2(param_1 + 0x74);
  FUN_ram_000948b6(param_1 + 0x74);
  FuMain_build_tab_list(param_1 + 0x74);
  uVar3 = FUN_ram_000089ea();
  FUN_ram_00038c7c(param_1 + 0x218c,FUN_ram_00093de8,uVar3);
  uVar3 = FUN_ram_000089ea();
  FUN_ram_00038c7c(param_1 + 0x21a0,FUN_ram_00093e20,uVar3);
  FUN_ram_0003a3a2(0xcc,0,0);
  *(undefined1 *)(param_1 + 0x2188) = 1;
  FuMain_rebuild_main_page(param_1 + 0x74);
  iVar2 = eeprom_read(0x84,&cStack_b,1);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 0x21b4) = 1;
    uVar3 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
    FUN_ram_0002ea64(uVar3,1);
    log_printf("Could not read EEPROM \n");
  }
  else if (cStack_b != 'Z') {
    *(undefined1 *)(param_1 + 0x21b4) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00093720  add -0xc,sp
ram:00093722  st.w lp,0x8[sp]
ram:00093726  st.w r29,0x4[sp]
ram:0009372a  mov r6,r29
ram:0009372c  mov 0x2,r17
ram:0009372e  st.w r17,0x2394[r29]
ram:00093732  st.b r0,0x2369[r29]
ram:00093736  st.w r0,0x236c[r29]
ram:0009373a  st.w r0,0x2370[r29]
ram:0009373e  st.b r0,0x21b4[r29]
ram:00093742  st.b r0,0x235c[r29]
ram:00093746  st.b r0,0x235f[r29]
ram:0009374a  st.b r0,0x235d[r29]
ram:0009374e  mov 0x1,r16
ram:00093750  st.b r16,0x2360[r29]
ram:00093754  mov 0x3,r15
ram:00093756  st.w r15,0x2364[r29]
ram:0009375a  st.b r0,0x2368[r29]
ram:0009375e  jarl 0x0003995e,lp
ram:00093762  cmp r0,r10
ram:00093764  be 0x0009376c
ram:00093766  mov 0x1,r14
ram:00093768  st.b r14,0x2368[r29]
ram:0009376c  LAB_ram_0009376c: jarl 0x000089ea,lp
ram:00093770  mov r10,r8
ram:00093772  movea 0xfc,r0,r6
ram:00093776  mov 0x0,r7
ram:00093778  jarl 0x00039df2,lp
ram:0009377c  mov 0x5,r6
ram:0009377e  jarl 0x0002e9d0,lp
ram:00093782  ld.w 0x5c[r29],r6
ram:00093786  jarl 0x0002e9d0,lp
ram:0009378a  mov r10,r6
ram:0009378c  mov 0x8,r7
ram:0009378e  jarl 0x0002ea64,lp
ram:00093792  mov 0xda484,r6
ram:00093798  jarl 0x0002eac0,lp
ram:0009379c  movhi 0x104,r0,r13
ram:000937a0  ld.b 0x57d8[r13],r13
ram:000937a4  movea 0x1f,r0,r18
ram:000937a8  and r18,r13
ram:000937aa  ori 0x40,r13,r13
ram:000937ae  movhi 0x104,r0,r1
ram:000937b2  st.b r13,0x57d8[r1]
ram:000937b6  movhi 0x104,r0,r11
ram:000937ba  ld.b 0x57d8[r11],r11
ram:000937be  movea 0xe0,r0,r18
ram:000937c2  and r18,r11
ram:000937c4  ori 0x6,r11,r11
ram:000937c8  movhi 0x104,r0,r1
ram:000937cc  st.b r11,0x57d8[r1]
ram:000937d0  jarl 0x00019266,lp
ram:000937d4  mov r10,r17
ram:000937d6  ori 0x1000,r17,r16
ram:000937da  ori 0x8000,r16,r15
ram:000937de  mov r15,r14
ram:000937e0  zxh r14
ram:000937e2  mov r14,r13
ram:000937e4  mov r13,r6
ram:000937e6  jarl 0x00019218,lp
ram:000937ea  movhi 0x1,r0,r12
ram:000937ee  ld.bu -0x7a4a[r12],r12
ram:000937f2  movhi 0x104,r0,r1
ram:000937f6  st.b r12,0x57da[r1]
ram:000937fa  movea 0x2,sp,r7
ram:000937fe  movea 0x336,r0,r6
ram:00093802  mov 0x2,r8
ram:00093804  jarl 0x0006aab0,lp
ram:00093808  cmp r0,r10
ram:0009380a  bne 0x00093826
ram:0009380c  ld.w 0x5c[r29],r6
ram:00093810  jarl 0x0002e9d0,lp
ram:00093814  mov r10,r6
ram:00093816  mov 0x1,r7
ram:00093818  jarl 0x0002ea64,lp
ram:0009381c  mov 0xda49c,r6
ram:00093822  jarl 0x0002eac0,lp
ram:00093826  LAB_ram_00093826: ld.hu 0x2[sp],r11
ram:0009382a  cmp r0,r11
ram:0009382c  be 0x00093842
ram:0009382e  ld.hu 0x2[sp],r10
ram:00093832  andi 0x37ff,r10,r17
ram:00093836  mov r17,r16
ram:00093838  zxh r16
ram:0009383a  movhi 0x104,r0,r1
ram:0009383e  st.h r16,0x21d4[r1]
ram:00093842  LAB_ram_00093842: movhi 0x1,r0,r15
ram:00093846  ld.bu -0x7a49[r15],r15
ram:0009384a  movhi 0x104,r0,r14
ram:0009384e  ld.b 0x57db[r14],r14
ram:00093852  movea 0x80,r0,r18
ram:00093856  and r18,r14
ram:00093858  andi 0x7f,r15,r13
ram:0009385c  or r13,r14
ram:0009385e  movhi 0x104,r0,r1
ram:00093862  st.b r14,0x57db[r1]
ram:00093866  mov r29,r6
ram:00093868  mov 0x5,r7
ram:0009386a  mov 0x0,r8
ram:0009386c  mov 0x0,r9
ram:0009386e  jarl 0x00090210,lp
ram:00093872  mov r29,r6
ram:00093874  movea 0xe6,r0,r7
ram:00093878  mov 0x1,r8
ram:0009387a  mov 0x0,r9
ram:0009387c  jarl 0x00090210,lp
ram:00093880  movea 0x74,r29,r6
ram:00093884  jarl 0x00094ef2,lp
ram:00093888  jarl 0x000089ea,lp
ram:0009388c  movea 0x2374,r29,r6
ram:00093890  mov 0x93d42,r7
ram:00093896  mov r10,r8
ram:00093898  jarl 0x00038c7c,lp
ram:0009389c  movea 0x2374,r29,r6
ram:000938a0  movea 0x7d0,r0,r7
ram:000938a4  mov 0x0,r8
ram:000938a6  jarl 0x00038ce2,lp
ram:000938aa  movea 0x74,r29,r6
ram:000938ae  jarl 0x000947f2,lp
ram:000938b2  movea 0x74,r29,r6
ram:000938b6  jarl 0x000948b6,lp
ram:000938ba  movea 0x74,r29,r6
ram:000938be  jarl 0x0009493e,lp
ram:000938c2  jarl 0x000089ea,lp
ram:000938c6  movea 0x218c,r29,r6
ram:000938ca  mov 0x93de8,r7
ram:000938d0  mov r10,r8
ram:000938d2  jarl 0x00038c7c,lp
ram:000938d6  jarl 0x000089ea,lp
ram:000938da  movea 0x21a0,r29,r6
ram:000938de  mov 0x93e20,r7
ram:000938e4  mov r10,r8
ram:000938e6  jarl 0x00038c7c,lp
ram:000938ea  movea 0xcc,r0,r6
ram:000938ee  mov 0x0,r7
ram:000938f0  mov 0x0,r8
ram:000938f2  jarl 0x0003a3a2,lp
ram:000938f6  mov 0x1,r12
ram:000938f8  st.b r12,0x2188[r29]
ram:000938fc  movea 0x74,r29,r6
ram:00093900  jarl 0x0009487e,lp
ram:00093904  movea 0x84,r0,r6
ram:00093908  movea 0x1,sp,r7
ram:0009390c  mov 0x1,r8
ram:0009390e  jarl 0x0006aab0,lp
ram:00093912  cmp r0,r10
ram:00093914  be 0x00093928
ram:00093916  ld.bu 0x1[sp],r11
ram:0009391a  addi -0x5a,r11,r0
ram:0009391e  be 0x00093948
ram:00093920  mov 0x1,r10
ram:00093922  st.b r10,0x21b4[r29]
ram:00093926  br 0x00093948
ram:00093928  LAB_ram_00093928: mov 0x1,r17
ram:0009392a  st.b r17,0x21b4[r29]
ram:0009392e  ld.w 0x5c[r29],r6
ram:00093932  jarl 0x0002e9d0,lp
ram:00093936  mov r10,r6
ram:00093938  mov 0x1,r7
ram:0009393a  jarl 0x0002ea64,lp
ram:0009393e  mov 0xda46c,r6
ram:00093944  jarl 0x0002eac0,lp
ram:00093948  LAB_ram_00093948: ld.w 0x8[sp],lp
ram:0009394c  ld.w 0x4[sp],r29
ram:00093950  add 0xc,sp
ram:00093952  jmp [lp]
*/
