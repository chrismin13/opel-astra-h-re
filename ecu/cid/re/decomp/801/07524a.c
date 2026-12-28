// IC_LimitValue @ ram:0007524a  (334 bytes)

/* Min/max of the displayed value: 39.8 l/100km or 999.9; fuel cut-off or invalid speed gives 0
   (l/100km, l/h) or 999.9 (km/l, mpg) */

void IC_LimitValue(int param_1,ushort *param_2)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  
  uVar4 = 0;
  if (param_2 != (ushort *)0x0) {
    iVar1 = CBcFunction_GetUnits(param_1);
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0xd0) == 1) {
        uVar3 = 0x18e;
      }
      else {
        uVar3 = 9999;
      }
    }
    else {
      uVar3 = 9999;
      if (iVar1 == 1) {
        if (*(int *)(param_1 + 0xd0) == 1) {
          uVar4 = 0x19;
        }
        else {
          uVar4 = 0;
        }
      }
      else if (iVar1 == 2) {
        if (*(int *)(param_1 + 0xd0) == 1) {
          uVar4 = 0x47;
        }
        else {
          uVar4 = 0;
        }
      }
      else if (iVar1 == 3) {
        if (*(int *)(param_1 + 0xd0) == 1) {
          uVar4 = 0x3b;
        }
        else {
          uVar4 = 0;
        }
      }
    }
    iVar2 = CInputFuelCutOff_Get(param_1 + 0xf8);
    if ((iVar2 == 0) && (iVar2 = CInputEngineOn_Get(param_1 + 0x3c), iVar2 != 0)) {
      if (uVar3 < *param_2) {
        *param_2 = uVar3;
        log_begin(0xf,8);
        log_printf("Consumption truncated for maximum display value");
      }
      else if (*param_2 < uVar4) {
        *param_2 = uVar4;
        log_begin(0xf,8);
        log_printf("Consumption truncated for minimum display value");
      }
    }
    else {
      if ((iVar1 == 0) || (*(int *)(param_1 + 0xd0) == 0)) {
        *param_2 = 0;
      }
      else {
        *param_2 = 9999;
      }
      log_begin(0xf,8);
      log_printf("Consumption truncated for FuelCutOff or EngineOff");
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007524a  addi -0x18,sp,sp
ram:0007524e  st.w lp,0x14[sp]
ram:00075252  st.w r25,0x10[sp]
ram:00075256  st.w r26,0xc[sp]
ram:0007525a  st.w r27,0x8[sp]
ram:0007525e  st.w r28,0x4[sp]
ram:00075262  st.w r29,0x0[sp]
ram:00075266  mov r6,r29
ram:00075268  mov r7,r28
ram:0007526a  mov 0x0,r25
ram:0007526c  mov 0x0,r27
ram:0007526e  cmp r0,r28
ram:00075270  bne 0x00075276
ram:00075272  jr 0x0007537a
ram:00075276  LAB_ram_00075276: mov r29,r6
ram:00075278  jarl 0x0006f7e0,lp
ram:0007527c  mov r10,r26
ram:0007527e  cmp r0,r26
ram:00075280  bne 0x00075298
ram:00075282  ld.w 0xd0[r29],r17
ram:00075286  cmp 0x1,r17
ram:00075288  bne 0x00075290
ram:0007528a  movea 0x18e,r0,r10
ram:0007528e  br 0x00075294
ram:00075290  LAB_ram_00075290: movea 0x270f,r0,r10
ram:00075294  LAB_ram_00075294: mov r10,r25
ram:00075296  br 0x000752f2
ram:00075298  LAB_ram_00075298: ld.w 0xd0[r29],r16
ram:0007529c  cmp 0x1,r16
ram:0007529e  bne 0x000752a6
ram:000752a0  movea 0x270f,r0,r10
ram:000752a4  br 0x000752aa
ram:000752a6  LAB_ram_000752a6: movea 0x270f,r0,r10
ram:000752aa  LAB_ram_000752aa: mov r10,r25
ram:000752ac  cmp 0x1,r26
ram:000752ae  bne 0x000752c4
ram:000752b0  ld.w 0xd0[r29],r15
ram:000752b4  cmp 0x1,r15
ram:000752b6  bne 0x000752be
ram:000752b8  movea 0x19,r0,r10
ram:000752bc  br 0x000752c0
ram:000752be  LAB_ram_000752be: mov 0x0,r10
ram:000752c0  LAB_ram_000752c0: mov r10,r27
ram:000752c2  br 0x000752f2
ram:000752c4  LAB_ram_000752c4: cmp 0x2,r26
ram:000752c6  bne 0x000752dc
ram:000752c8  ld.w 0xd0[r29],r14
ram:000752cc  cmp 0x1,r14
ram:000752ce  bne 0x000752d6
ram:000752d0  movea 0x47,r0,r10
ram:000752d4  br 0x000752d8
ram:000752d6  LAB_ram_000752d6: mov 0x0,r10
ram:000752d8  LAB_ram_000752d8: mov r10,r27
ram:000752da  br 0x000752f2
ram:000752dc  LAB_ram_000752dc: cmp 0x3,r26
ram:000752de  bne 0x000752f2
ram:000752e0  ld.w 0xd0[r29],r13
ram:000752e4  cmp 0x1,r13
ram:000752e6  bne 0x000752ee
ram:000752e8  movea 0x3b,r0,r10
ram:000752ec  br 0x000752f0
ram:000752ee  LAB_ram_000752ee: mov 0x0,r10
ram:000752f0  LAB_ram_000752f0: mov r10,r27
ram:000752f2  LAB_ram_000752f2: movea 0xf8,r29,r6
ram:000752f6  jarl 0x0007a6f8,lp
ram:000752fa  cmp r0,r10
ram:000752fc  bne 0x0007530a
ram:000752fe  movea 0x3c,r29,r6
ram:00075302  jarl 0x0007a50e,lp
ram:00075306  cmp r0,r10
ram:00075308  bne 0x00075338
ram:0007530a  LAB_ram_0007530a: cmp r0,r26
ram:0007530c  be 0x00075316
ram:0007530e  ld.w 0xd0[r29],r12
ram:00075312  cmp r0,r12
ram:00075314  bne 0x0007531c
ram:00075316  LAB_ram_00075316: st.h r0,0x0[r28]
ram:0007531a  br 0x00075324
ram:0007531c  LAB_ram_0007531c: movea 0x270f,r0,r11
ram:00075320  st.h r11,0x0[r28]
ram:00075324  LAB_ram_00075324: mov 0xf,r6
ram:00075326  mov 0x8,r7
ram:00075328  jarl 0x0002e1e8,lp
ram:0007532c  mov 0xd0a5c,r6
ram:00075332  jarl 0x0002e230,lp
ram:00075336  br 0x0007537a
ram:00075338  LAB_ram_00075338: mov r25,r10
ram:0007533a  ld.hu 0x0[r28],r17
ram:0007533e  cmp r17,r10
ram:00075340  bnc 0x0007535a
ram:00075342  st.h r25,0x0[r28]
ram:00075346  mov 0xf,r6
ram:00075348  mov 0x8,r7
ram:0007534a  jarl 0x0002e1e8,lp
ram:0007534e  mov 0xd09fc,r6
ram:00075354  jarl 0x0002e230,lp
ram:00075358  br 0x0007537a
ram:0007535a  LAB_ram_0007535a: mov r27,r16
ram:0007535c  ld.hu 0x0[r28],r15
ram:00075360  cmp r15,r16
ram:00075362  bnh 0x0007537a
ram:00075364  st.h r27,0x0[r28]
ram:00075368  mov 0xf,r6
ram:0007536a  mov 0x8,r7
ram:0007536c  jarl 0x0002e1e8,lp
ram:00075370  mov 0xd0a2c,r6
ram:00075376  jarl 0x0002e230,lp
ram:0007537a  LAB_ram_0007537a: ld.w 0x14[sp],lp
ram:0007537e  ld.w 0x0[sp],r29
ram:00075382  ld.w 0x4[sp],r28
ram:00075386  ld.w 0x8[sp],r27
ram:0007538a  ld.w 0xc[sp],r26
ram:0007538e  ld.w 0x10[sp],r25
ram:00075392  addi 0x18,sp,sp
ram:00075396  jmp [lp]
*/
