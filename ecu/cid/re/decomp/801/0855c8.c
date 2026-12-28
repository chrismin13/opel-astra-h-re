// CCcMessageTyre_PreparePopup @ ram:000855c8  (264 bytes)

/* Writes the pressure; US and UK units use the psi texts (display number + 11 or + 10) */

void CCcMessageTyre_PreparePopup(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_18 [16];
  
  uVar1 = CCcMessage_PressureText(auStack_18,*(short *)(param_1 + 0x18) * 0xc + 0x10b5760);
  if (*(int *)(param_1 + 4) == 0) {
    log_critical("assert failed line %d ",0x11a);
  }
  else {
    CCcPopupTyre_SetPressure(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 0x18),auStack_18,uVar1)
    ;
    if (*(int *)(param_1 + 4) == 0) {
      log_critical("assert failed line %d ",0x11d);
    }
    else {
      uVar1 = SettingsDB_Instance();
      iVar2 = SettingsDB_GetUnits(uVar1);
      if (iVar2 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x3e4) =
             *(undefined1 *)(&PTR_CCcMessageAxle_PreparePopup_ram_000d487c + (uint)*param_1 * 2);
      }
      else {
        iVar2 = 0;
        if ((*param_1 < 0x24) || (0x27 < *param_1)) {
          if ((0x28 < *param_1) && (*param_1 < 0x2d)) {
            iVar2 = 10;
          }
        }
        else {
          iVar2 = 0xb;
        }
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x3e4) =
             *(undefined1 *)
              (&PTR_CCcMessageAxle_PreparePopup_ram_000d487c + (iVar2 + (uint)*param_1) * 2);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000855c8  addi -0x18,sp,sp
ram:000855cc  st.w lp,0x14[sp]
ram:000855d0  st.w r29,0x10[sp]
ram:000855d4  mov r6,r29
ram:000855d6  ld.h 0x18[r29],r17
ram:000855da  mulhi 0xc,r17,r16
ram:000855de  mov 0x10b5760,r14
ram:000855e4  mov r16,r15
ram:000855e6  add r14,r15
ram:000855e8  mov r15,r7
ram:000855ea  movea 0x0,sp,r6
ram:000855ee  jarl 0x00085410,lp
ram:000855f2  mov r10,r11
ram:000855f4  ld.w 0x4[r29],r10
ram:000855f8  cmp r0,r10
ram:000855fa  bne 0x0008560c
ram:000855fc  mov 0xd47f0,r6
ram:00085602  movea 0x11a,r0,r7
ram:00085606  jarl 0x0002e352,lp
ram:0008560a  br 0x000856c2
ram:0008560c  LAB_ram_0008560c: mov r10,r6
ram:0008560e  ld.w 0x18[r29],r7
ram:00085612  mov r11,r13
ram:00085614  mov r13,r9
ram:00085616  movea 0x0,sp,r8
ram:0008561a  jarl 0x00086106,lp
ram:0008561e  ld.w 0x4[r29],r12
ram:00085622  cmp r0,r12
ram:00085624  bne 0x00085636
ram:00085626  mov 0xd47f0,r6
ram:0008562c  movea 0x11d,r0,r7
ram:00085630  jarl 0x0002e352,lp
ram:00085634  br 0x000856c2
ram:00085636  LAB_ram_00085636: jarl 0x0009d9c2,lp
ram:0008563a  mov r10,r6
ram:0008563c  jarl 0x0009da96,lp
ram:00085640  cmp r0,r10
ram:00085642  bne 0x0008566a
ram:00085644  ld.w 0x4[r29],r12
ram:00085648  mov 0xd4880,r10
ram:0008564e  addi -0x8,r10,r11
ram:00085652  ld.bu 0x0[r29],r15
ram:00085656  mov r15,r16
ram:00085658  shl 0x3,r16
ram:0008565a  mov r16,r17
ram:0008565c  mov r17,r14
ram:0008565e  add r11,r14
ram:00085660  ld.bu 0x4[r14],r10
ram:00085664  st.b r10,0x3e4[r12]
ram:00085668  br 0x000856c2
ram:0008566a  LAB_ram_0008566a: mov 0x0,r14
ram:0008566c  ld.bu 0x0[r29],r13
ram:00085670  addi -0x24,r13,r0
ram:00085674  bnc 0x00085684
ram:00085676  ld.bu 0x0[r29],r12
ram:0008567a  addi -0x28,r12,r0
ram:0008567e  bc 0x00085684
ram:00085680  mov 0xb,r14
ram:00085682  br 0x0008569a
ram:00085684  LAB_ram_00085684: ld.bu 0x0[r29],r11
ram:00085688  addi -0x29,r11,r0
ram:0008568c  bnc 0x0008569a
ram:0008568e  ld.bu 0x0[r29],r10
ram:00085692  addi -0x2d,r10,r0
ram:00085696  bc 0x0008569a
ram:00085698  mov 0xa,r14
ram:0008569a  LAB_ram_0008569a: ld.w 0x4[r29],r9
ram:0008569e  mov 0xd4880,r16
ram:000856a4  addi -0x8,r16,r17
ram:000856a8  ld.bu 0x0[r29],r15
ram:000856ac  mov r14,r13
ram:000856ae  add r15,r13
ram:000856b0  mov r13,r11
ram:000856b2  shl 0x3,r11
ram:000856b4  mov r11,r12
ram:000856b6  mov r12,r10
ram:000856b8  add r17,r10
ram:000856ba  ld.bu 0x4[r10],r10
ram:000856be  st.b r10,0x3e4[r9]
ram:000856c2  LAB_ram_000856c2: ld.w 0x14[sp],lp
ram:000856c6  ld.w 0x10[sp],r29
ram:000856ca  addi 0x18,sp,sp
ram:000856ce  jmp [lp]
*/
