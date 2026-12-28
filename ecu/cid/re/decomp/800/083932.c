// CCcMon_RemoteBattery_GetSignal @ ram:00083932  (176 bytes)

/* 0x160 byte 0 bit 3 (key) or 0x165 byte 0 bit 3 (keyless); inferred: read in the code, not tried
   in the emulator */

undefined4 CCcMon_RemoteBattery_GetSignal(char *param_1)

{
  undefined4 uVar1;
  char cStack_f;
  char cStack_e;
  char cStack_d;
  
  uVar1 = 1;
  sig_ls_160_b0_3(param_1,&cStack_f);
  sig_ls_165_b0_3(&cStack_d,&cStack_e);
  if ((*param_1 == '\0') || (cStack_d == '\0')) {
    if (*param_1 == '\0') {
      if (cStack_f == '\0') {
        param_1[0x20] = param_1[0x20] & 0xfe;
      }
      else {
        param_1[0x20] = param_1[0x20] | 1;
      }
    }
    if (cStack_d == '\0') {
      if (cStack_e == '\0') {
        param_1[0x20] = param_1[0x20] & 0xfd;
      }
      else {
        param_1[0x20] = param_1[0x20] | 2;
      }
    }
    if (param_1[0x20] != '\0') {
      uVar1 = 0;
    }
  }
  else if (param_1[0x20] != '\0') {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00083932  add -0x10,sp
ram:00083934  st.w lp,0xc[sp]
ram:00083938  st.w r28,0x8[sp]
ram:0008393c  st.w r29,0x4[sp]
ram:00083940  mov r6,r29
ram:00083942  mov 0x1,r28
ram:00083944  mov r29,r6
ram:00083946  movea 0x1,sp,r7
ram:0008394a  jarl 0x0002abe6,lp
ram:0008394e  movea 0x3,sp,r6
ram:00083952  movea 0x2,sp,r7
ram:00083956  jarl 0x0002acc4,lp
ram:0008395a  ld.bu 0x0[r29],r17
ram:0008395e  cmp r0,r17
ram:00083960  be 0x0008396a
ram:00083962  ld.bu 0x3[sp],r16
ram:00083966  cmp r0,r16
ram:00083968  bne 0x000839c2
ram:0008396a  LAB_ram_0008396a: ld.bu 0x0[r29],r15
ram:0008396e  cmp r0,r15
ram:00083970  bne 0x00083990
ram:00083972  ld.bu 0x1[sp],r14
ram:00083976  cmp r0,r14
ram:00083978  bne 0x00083988
ram:0008397a  ld.bu 0x20[r29],r13
ram:0008397e  andi 0xfe,r13,r13
ram:00083982  st.b r13,0x20[r29]
ram:00083986  br 0x00083990
ram:00083988  LAB_ram_00083988: movea 0x20,r29,r12
ram:0008398c  set1 0x0,0x0[r12]
ram:00083990  LAB_ram_00083990: ld.bu 0x3[sp],r11
ram:00083994  cmp r0,r11
ram:00083996  bne 0x000839b6
ram:00083998  ld.bu 0x2[sp],r10
ram:0008399c  cmp r0,r10
ram:0008399e  bne 0x000839ae
ram:000839a0  ld.bu 0x20[r29],r17
ram:000839a4  andi 0xfd,r17,r17
ram:000839a8  st.b r17,0x20[r29]
ram:000839ac  br 0x000839b6
ram:000839ae  LAB_ram_000839ae: movea 0x20,r29,r16
ram:000839b2  set1 0x1,0x0[r16]
ram:000839b6  LAB_ram_000839b6: ld.bu 0x20[r29],r15
ram:000839ba  cmp r0,r15
ram:000839bc  be 0x000839cc
ram:000839be  mov 0x0,r28
ram:000839c0  br 0x000839cc
ram:000839c2  LAB_ram_000839c2: ld.bu 0x20[r29],r14
ram:000839c6  cmp r0,r14
ram:000839c8  be 0x000839cc
ram:000839ca  mov 0x0,r28
ram:000839cc  LAB_ram_000839cc: mov r28,r11
ram:000839ce  mov r11,r10
ram:000839d0  ld.w 0xc[sp],lp
ram:000839d4  ld.w 0x4[sp],r29
ram:000839d8  ld.w 0x8[sp],r28
ram:000839dc  addi 0x10,sp,sp
ram:000839e0  jmp [lp]
*/
