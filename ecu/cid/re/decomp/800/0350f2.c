// clock_rds_plausible @ ram:000350f2  (242 bytes)

/* Ranges, year from the EEPROM build date to 2100, at most 1 day away from GPS */

undefined4 clock_rds_plausible(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  if (((((*(byte *)(param_1 + 0x24) < 0x18) && (*(byte *)(param_1 + 0x25) < 0x3c)) &&
       (*(byte *)(param_1 + 0x23) < 0x20)) &&
      ((*(char *)(param_1 + 0x23) != '\0' && (*(byte *)(param_1 + 0x22) < 0xd)))) &&
     ((*(char *)(param_1 + 0x22) != '\0' &&
      ((uVar1 = *(ushort *)(param_1 + 0x20), iVar2 = clock_build_year(&clock_settings),
       iVar2 + 2000 <= (int)(uint)uVar1 && (*(ushort *)(param_1 + 0x20) < 0x835)))))) {
    if (*(char *)(param_1 + 5) == '\0') {
      uVar5 = 1;
    }
    else {
      iVar2 = date_to_days_2(*(undefined2 *)(param_1 + 0x2a),*(undefined1 *)(param_1 + 0x2c),
                             *(undefined1 *)(param_1 + 0x2d));
      iVar3 = date_to_days_2(*(undefined2 *)(param_1 + 0x20),*(undefined1 *)(param_1 + 0x22),
                             *(undefined1 *)(param_1 + 0x23));
      uVar4 = iVar2 - iVar3 >> 0x1f;
      if ((int)((iVar2 - iVar3 ^ uVar4) - uVar4) < 2) {
        uVar5 = 1;
      }
    }
  }
  log_begin_module(clock_object,8);
  log_printf("Plausability check ok = %d",uVar5);
  return uVar5;
}


/* ---- disassembly ----
ram:000350f2  add -0x10,sp
ram:000350f4  st.w lp,0xc[sp]
ram:000350f8  st.w r27,0x8[sp]
ram:000350fc  st.w r28,0x4[sp]
ram:00035100  st.w r29,0x0[sp]
ram:00035104  mov r6,r29
ram:00035106  mov 0x0,r28
ram:00035108  ld.bu 0x24[r29],r17
ram:0003510c  addi -0x18,r17,r0
ram:00035110  bc 0x000351aa
ram:00035112  ld.bu 0x25[r29],r16
ram:00035116  addi -0x3c,r16,r0
ram:0003511a  bc 0x000351aa
ram:0003511c  ld.bu 0x23[r29],r15
ram:00035120  addi -0x20,r15,r0
ram:00035124  bc 0x000351aa
ram:00035126  ld.bu 0x23[r29],r14
ram:0003512a  cmp r0,r14
ram:0003512c  bnh 0x000351aa
ram:0003512e  ld.bu 0x22[r29],r13
ram:00035132  cmp 0xd,r13
ram:00035134  bnc 0x000351aa
ram:00035136  ld.bu 0x22[r29],r12
ram:0003513a  cmp r0,r12
ram:0003513c  bnh 0x000351aa
ram:0003513e  ld.hu 0x20[r29],r27
ram:00035142  mov 0x1084748,r6
ram:00035148  jarl 0x00035e50,lp
ram:0003514c  addi 0x7d0,r10,r10
ram:00035150  cmp r10,r27
ram:00035152  blt 0x000351aa
ram:00035154  ld.hu 0x20[r29],r11
ram:00035158  addi -0x835,r11,r0
ram:0003515c  bc 0x000351aa
ram:0003515e  ld.bu 0x5[r29],r10
ram:00035162  cmp r0,r10
ram:00035164  be 0x000351a8
ram:00035166  ld.hu 0x2a[r29],r17
ram:0003516a  mov r17,r6
ram:0003516c  ld.bu 0x2c[r29],r16
ram:00035170  mov r16,r7
ram:00035172  ld.bu 0x2d[r29],r15
ram:00035176  mov r15,r8
ram:00035178  jarl 0x000a8dc4,lp
ram:0003517c  mov r10,r27
ram:0003517e  ld.hu 0x20[r29],r14
ram:00035182  mov r14,r6
ram:00035184  ld.bu 0x22[r29],r13
ram:00035188  mov r13,r7
ram:0003518a  ld.bu 0x23[r29],r12
ram:0003518e  mov r12,r8
ram:00035190  jarl 0x000a8dc4,lp
ram:00035194  mov r27,r11
ram:00035196  sub r10,r11
ram:00035198  mov r11,r10
ram:0003519a  sar 0x1f,r10
ram:0003519c  xor r10,r11
ram:0003519e  sub r10,r11
ram:000351a0  cmp 0x1,r11
ram:000351a2  bgt 0x000351aa
ram:000351a4  mov 0x1,r28
ram:000351a6  br 0x000351aa
ram:000351a8  LAB_ram_000351a8: mov 0x1,r28
ram:000351aa  LAB_ram_000351aa: movhi 0x108,r0,r6
ram:000351ae  ld.w 0x4758[r6],r6
ram:000351b2  mov 0x8,r7
ram:000351b4  jarl 0x0002e1c2,lp
ram:000351b8  mov r28,r17
ram:000351ba  mov r17,r7
ram:000351bc  mov 0xc0284,r6
ram:000351c2  jarl 0x0002e21e,lp
ram:000351c6  mov r28,r16
ram:000351c8  mov r16,r11
ram:000351ca  zxb r11
ram:000351cc  mov r11,r10
ram:000351ce  ld.w 0xc[sp],lp
ram:000351d2  ld.w 0x0[sp],r29
ram:000351d6  ld.w 0x4[sp],r28
ram:000351da  ld.w 0x8[sp],r27
ram:000351de  addi 0x10,sp,sp
ram:000351e2  jmp [lp]
*/
